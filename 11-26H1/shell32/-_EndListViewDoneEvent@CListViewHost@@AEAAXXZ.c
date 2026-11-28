/*
 * XREFs of ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180144014
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_EndListViewDoneEvent(CListViewHost *this)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // r9
  int v5; // eax
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 222);
  if ( (v2 & 0x1000) != 0 )
  {
    *((_DWORD *)this + 222) = v2 & 0xFFFFEFFF;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, const wchar_t *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        L"ViewPaintDone",
        1LL,
        1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    v3 = 0LL;
    v7 = 0LL;
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
    if ( v4 )
    {
      v5 = (**v4)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v7);
      v3 = v7;
      if ( v5 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 136LL))(v7);
        v3 = v7;
      }
    }
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
