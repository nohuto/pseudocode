/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x1800A04F0
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800A0418 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRecycleBin(__int64 a1, HDSA *a2, __int64 a3)
{
  int v4; // ebx
  int i; // edi
  struct _DSA *v7; // rcx
  int v8; // eax
  LPCWSTR *ItemPtr; // rcx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h] BYREF

  if ( *a2 && *(int *)*a2 > 0 )
    v4 = 0;
  else
    v4 = -2147467259;
  v11 = 0;
  pszStr2 = 0LL;
  if ( v4 >= 0
    && a3
    && (*(int (__fastcall **)(__int64, int *, LPCWSTR *))(*(_QWORD *)a3 + 144LL))(a3, &v11, &pszStr2) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v7 = *a2;
      v8 = *a2 ? *(_DWORD *)v7 : 0;
      v4 = -2147467259;
      if ( i >= v8 )
        break;
      ItemPtr = (LPCWSTR *)DSA_GetItemPtr(v7, i);
      if ( ItemPtr && *(_DWORD *)ItemPtr == v11 && !StrCmpCW(ItemPtr[1], pszStr2) )
      {
        DSA_DeleteItem(*a2, i);
        v4 = 0;
        break;
      }
    }
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return (unsigned int)v4;
}
