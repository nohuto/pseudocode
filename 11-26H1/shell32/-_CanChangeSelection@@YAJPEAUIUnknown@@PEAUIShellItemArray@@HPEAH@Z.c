/*
 * XREFs of ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18014AEE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _CanChangeSelection(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    v9 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v9) >= 0
      && (v9 & 0x4000000000LL) == 0 )
    {
      v6 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
             ppvOut,
             &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
             &v6) < 0 )
      {
        *a4 = 0;
      }
      else
      {
        v7 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v7) >= 0 && (v7 & 2) == 0 )
          *a4 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 0LL;
}
