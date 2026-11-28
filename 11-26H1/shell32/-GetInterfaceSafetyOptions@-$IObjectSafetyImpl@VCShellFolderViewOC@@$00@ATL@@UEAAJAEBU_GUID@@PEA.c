/*
 * XREFs of ?GetInterfaceSafetyOptions@?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@UEAAJAEBU_GUID@@PEAK1@Z @ 0x1804E8FB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::GetInterfaceSafetyOptions(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, __int64, __int64 *); // rcx
  __int64 (__fastcall **v8)(_QWORD, __int64, __int64 *); // rax
  int v9; // esi
  int v10; // ecx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF

  v7 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))((a1 - 16) & -(__int64)(a1 != 0));
  if ( !a3 || !a4 )
    return 2147500035LL;
  v8 = *v7;
  v12 = 0LL;
  v9 = (*v8)(v7, a2, &v12);
  if ( v9 < 0 )
  {
    *a3 = 0;
    v10 = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    *a3 = 1;
    v10 = *(_DWORD *)(a1 + 8);
  }
  *a4 = v10;
  return (unsigned int)v9;
}
