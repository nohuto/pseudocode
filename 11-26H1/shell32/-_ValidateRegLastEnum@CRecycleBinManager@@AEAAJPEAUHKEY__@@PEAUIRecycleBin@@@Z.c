/*
 * XREFs of ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800A0418
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800A0E1C (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x1800A04F0 (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x1800A05FC (-_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV-$CDSA@URecycleBinEntry@@@@PEAPEAG@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRegLastEnum(struct _DPA **this, HKEY a2, struct IRecycleBin *a3)
{
  __int64 v5; // rcx
  int RegLastEnum; // ebx
  int v8; // eax
  struct _DSA *v9; // rcx
  INT_PTR i; // rbx
  struct _DPA *v11; // rcx
  int v12; // eax
  PVOID Ptr; // rax
  __int64 v14; // rcx
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF
  HDSA hdsa; // [rsp+58h] [rbp+20h] BYREF

  hdsa = 0LL;
  pv[0] = 0LL;
  RegLastEnum = CRecycleBinManager::_GetRegLastEnum(this, a2, &hdsa, pv);
  if ( RegLastEnum >= 0 )
  {
    if ( a3 )
    {
      v8 = CRecycleBinManager::_ValidateRecycleBin(v5, &hdsa, a3);
      v9 = hdsa;
      RegLastEnum = v8;
    }
    else
    {
      for ( i = 0LL; ; ++i )
      {
        v11 = this[15];
        v12 = v11 ? *(_DWORD *)v11 : 0;
        if ( i >= v12 )
          break;
        Ptr = DPA_GetPtr(v11, i);
        CRecycleBinManager::_ValidateRecycleBin(v14, &hdsa, Ptr);
      }
      v9 = hdsa;
      if ( hdsa && *(int *)hdsa > 0 )
        RegLastEnum = -2147467259;
      else
        RegLastEnum = 0;
    }
    if ( v9 )
      DSA_Destroy(v9);
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)RegLastEnum;
}
