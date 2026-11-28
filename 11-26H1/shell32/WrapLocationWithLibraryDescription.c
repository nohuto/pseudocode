/*
 * XREFs of WrapLocationWithLibraryDescription @ 0x18053939C
 * Callers:
 *     ?_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z @ 0x180522F80 (-_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WrapLocationWithLibraryDescription(__int64 *a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rax
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  __int128 v8; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  v4 = SHCoCreateInstance(0LL, &CLSID_LibraryDescription, 0LL, &GUID_86187c37_e662_4d1e_a122_7478676d7e6e, &ppv);
  if ( v4 >= 0 )
  {
    *(_QWORD *)&v8 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(void *, GUID *, __int128 *))ppv)(
           ppv,
           &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v8 + 88LL))(v8, 4LL, 4LL);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 16LL))(v8);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppv + 128LL))(ppv, a1);
        if ( v4 >= 0 )
        {
          v5 = *a1;
          v8 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, __int128 *))(v5 + 144))(a1, &v8) < 0
            || (v4 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppv + 64LL))(ppv, &v8), v4 >= 0) )
          {
            v4 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                   ppv,
                   &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                   a2);
          }
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
