/*
 * XREFs of ?SetSite@CReadingPaneModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18017DF90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown *v4; // rbp
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 && *((int *)this + 40) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           this[1],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, *((unsigned int *)this + 41));
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  IUnknown_Set(this + 1, a2);
  v4 = this[7];
  if ( v4 )
  {
    IUnknown_Set((IUnknown **)&v4[44], a2);
    IUnknown_SetSite((IUnknown *)v4[42].lpVtbl, (IUnknown *)v4[44].lpVtbl);
  }
  if ( a2 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           this[1],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 40) = (*(__int64 (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppvOut + 32LL))(
                                 ppvOut,
                                 (unsigned __int64)(this + 5) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 26) >> 64),
                                 (char *)this + 164);
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
