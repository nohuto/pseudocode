/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x180035050
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x180034DA8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180035750 (-GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRecycleBin(__int64 a1, HDSA *a2, CRecycleBinBase *a3)
{
  HDSA v3; // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **); // rsi
  int v7; // eax
  int v8; // edi
  struct _DSA *v9; // rcx
  int v10; // eax
  LPCWSTR *ItemPtr; // rcx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+28h] [rbp-30h] BYREF

  v3 = *a2;
  if ( *a2 )
    LODWORD(v3) = *(_DWORD *)v3;
  if ( (int)v3 <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = 0;
    if ( a3 )
    {
      v6 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **))(*(_QWORD *)a3 + 144LL);
      v7 = v6 == CRecycleBinBase::GetTypeID
         ? CRecycleBinBase::GetTypeID(a3, (enum tagRECYCLEBIN_TYPE *)&v14, (unsigned __int16 **)&pszStr2)
         : v6(a3, (enum tagRECYCLEBIN_TYPE *)&v14, (unsigned __int16 **)&pszStr2);
      if ( v7 >= 0 )
      {
        v5 = -2147467259;
        v8 = 0;
        do
        {
          v9 = *a2;
          if ( *a2 )
            v10 = *(_DWORD *)v9;
          else
            v10 = 0;
          if ( v8 >= v10 )
            break;
          ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(v9, v8);
          if ( ItemPtr && *(_DWORD *)ItemPtr == v14 && !StrCmpCW(ItemPtr[1], pszStr2) )
          {
            g_pfn_DSA_DeleteItem(*a2, v8);
            v5 = 0;
          }
          ++v8;
        }
        while ( v5 < 0 );
        CoTaskMemFree((LPVOID)pszStr2);
      }
    }
  }
  return (unsigned int)v5;
}
