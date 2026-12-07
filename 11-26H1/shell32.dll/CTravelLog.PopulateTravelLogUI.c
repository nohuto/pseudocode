/*
 * XREFs of ?PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTravelLog::PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        unsigned int a5,
        char a6)
{
  struct IShellTravelLogUI *v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // ebx
  struct IShellTravelLogUI *v13; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  v13 = 0LL;
  if ( a3 )
  {
    ((void (__fastcall *)(struct IUnknown *, GUID *, struct IShellTravelLogUI **))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_db126a9b_7868_43a3_82e7_5364a3a1a541,
      &v13);
    v9 = v13;
  }
  LOBYTE(v10) = CTravelLog::_PopulateTravelLogUI((CTravelLog *)((char *)this - 16), a2, 0LL, v9, 0, a4, a5, a6);
  v11 = v10;
  if ( v13 )
  {
    (*(void (__fastcall **)(struct IShellTravelLogUI *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v11;
}
