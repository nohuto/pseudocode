/*
 * XREFs of ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetAutomationObject(CDefView *this, IUnknown *a2)
{
  IUnknown **v2; // rdi

  v2 = (IUnknown **)((char *)this + 1040);
  IUnknown_SetOwner(*((_QWORD *)this + 130), 0LL);
  IUnknown_SetSite(*v2, 0LL);
  IUnknown_Set(v2, a2);
  IUnknown_SetOwner((__int64)*v2, (char *)this - 24);
  IUnknown_SetSite(*v2, *((IUnknown **)this + 77));
  return 0LL;
}
