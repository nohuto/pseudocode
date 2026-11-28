/*
 * XREFs of ?PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z @ 0x1800A4F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1800A51E0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTravelLog::PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        int a5,
        unsigned int a6)
{
  struct IShellTravelLogUI *v9; // r9
  unsigned int v10; // ebx
  struct IShellTravelLogUI *v12; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  v12 = 0LL;
  if ( a3 )
  {
    ((void (__fastcall *)(struct IUnknown *, GUID *, struct IShellTravelLogUI **))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_db126a9b_7868_43a3_82e7_5364a3a1a541,
      &v12);
    v9 = v12;
  }
  v10 = CTravelLog::_PopulateTravelLogUI((CTravelLog *)((char *)this - 16), a2, 0LL, v9, 0, a4, a5, a6);
  if ( v12 )
    (*(void (__fastcall **)(struct IShellTravelLogUI *))(*(_QWORD *)v12 + 16LL))(v12);
  return v10;
}
