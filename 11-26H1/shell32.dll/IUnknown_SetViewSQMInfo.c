/*
 * XREFs of ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z
 * Callers:
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z
 *     ?_OnCommand@CViewSlider@@AEAA_J_K_J@Z
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall IUnknown_SetViewSQMInfo(struct IUnknown *a1, unsigned int a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_f6b2a97c_4b90_499c_84ca_2ba6dfccb8ef,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
