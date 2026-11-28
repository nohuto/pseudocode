/*
 * XREFs of ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18007D294
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180053994 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A0B20 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBin(__int64 a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  PVOID v4; // rbx
  INT_PTR i; // rdi
  struct _DPA *v10; // rcx
  int v11; // eax
  PVOID Ptr; // rax
  PVOID v14; // rsi
  LPCWSTR pszStr2; // [rsp+20h] [rbp-58h] BYREF
  int v16; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v10 = *(struct _DPA **)(a1 + 120);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( i >= v11 || v4 )
      break;
    Ptr = DPA_GetPtr(v10, i);
    v16 = 0;
    v14 = Ptr;
    pszStr2 = 0LL;
    if ( Ptr && (*(int (__fastcall **)(PVOID, int *, LPCWSTR *))(*(_QWORD *)Ptr + 144LL))(Ptr, &v16, &pszStr2) >= 0 )
    {
      if ( a2 == v16 && !StrCmpCW(a3, pszStr2) )
        v4 = v14;
      CoTaskMemFree((LPVOID)pszStr2);
    }
  }
  if ( a4 )
  {
    *a4 = v4;
    if ( v4 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return v4 == 0LL ? 0x80004005 : 0;
}
