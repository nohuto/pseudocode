/*
 * XREFs of ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x180072FA8
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18007287C (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E4660 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CExplorerBrowser::_WaitCursor(struct IUnknown **this, int a2)
{
  __int64 v4; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !IsImmersivePicker(this[15])
    && CExplorerBrowser::QueryService(
         (CExplorerBrowser *)(this + 6),
         &IID_IWaitCursorManager,
         &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
         &v5) >= 0 )
  {
    v4 = *(_QWORD *)v5;
    if ( a2 )
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 24))(v5, 0LL);
    else
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 40))(v5, 0LL);
  }
  if ( v5 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
}
