/*
 * XREFs of ?_UpdateCollectionPriority@CDefView@@AEAAXXZ
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_UpdateCollectionPriority(CDefView *this)
{
  IUnknown *v2; // rcx
  int v3; // edi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 164) )
  {
    v2 = (IUnknown *)*((_QWORD *)this + 80);
    v3 = 0;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v2,
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
    {
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 164) + 104LL))(
      *((_QWORD *)this + 164),
      (unsigned int)(v3 + 1));
  }
}
