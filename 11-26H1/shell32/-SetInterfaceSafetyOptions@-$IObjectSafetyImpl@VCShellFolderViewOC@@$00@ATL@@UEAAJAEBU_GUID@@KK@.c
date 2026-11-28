/*
 * XREFs of ?SetInterfaceSafetyOptions@?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@UEAAJAEBU_GUID@@KK@Z @ 0x1804EBB70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::SetInterfaceSafetyOptions(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4)
{
  int (__fastcall ***v6)(_QWORD, __int64, __int64 *); // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  v6 = (int (__fastcall ***)(_QWORD, __int64, __int64 *))((a1 - 16) & -(__int64)(a1 != 0));
  if ( (**v6)(v6, a2, &v9) < 0 )
    return 2147500034LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (a3 & 0xFFFFFFFE) != 0 )
    return 2147500037LL;
  *(_DWORD *)(a1 + 8) = a4 & a3 | ~a3 & *(_DWORD *)(a1 + 8);
  return 0LL;
}
