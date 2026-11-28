/*
 * XREFs of ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x180034DA8
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x180035148 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x180034E74 (-_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV-$CDSA@URecycleBinEntry@@@@PEAPEAG@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x180035050 (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRegLastEnum(HDPA *this, HKEY a2, struct IRecycleBin *a3)
{
  int RegLastEnum; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  struct _DSA *v9; // rcx
  _DWORD *v11; // rax
  PVOID Ptr; // rax
  __int64 v13; // rcx
  int v14; // eax
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF
  HDSA hdsa; // [rsp+58h] [rbp+20h] BYREF

  hdsa = 0LL;
  RegLastEnum = CRecycleBinManager::_GetRegLastEnum(this, a2, &hdsa, pv);
  v7 = RegLastEnum;
  if ( RegLastEnum >= 0 )
  {
    if ( a3 )
    {
      v8 = CRecycleBinManager::_ValidateRecycleBin(v6, &hdsa, a3);
      v9 = hdsa;
      LODWORD(v7) = v8;
    }
    else
    {
      while ( 1 )
      {
        v11 = this[8];
        if ( v11 )
          LODWORD(v11) = *v11;
        if ( (__int64)a3 >= (int)v11 || v7 < 0 )
          break;
        Ptr = g_pfn_DPA_GetPtr(this[8], (INT_PTR)a3);
        CRecycleBinManager::_ValidateRecycleBin(v13, &hdsa, Ptr);
        a3 = (struct IRecycleBin *)((char *)a3 + 1);
      }
      v9 = hdsa;
      if ( hdsa )
        v14 = *(_DWORD *)hdsa;
      else
        v14 = 0;
      LODWORD(v7) = 0;
      if ( v14 > 0 )
        LODWORD(v7) = -2147467259;
    }
    if ( v9 )
      DSA_Destroy(v9);
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v7;
}
