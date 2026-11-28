/*
 * XREFs of ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x18054A400
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x18054E728 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180584440 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::DragLeave(CMenuSFToolbar *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // esi

  *(_DWORD *)(*((_QWORD *)this + 49) + 336LL) &= ~0x1000u;
  v2 = *((_QWORD *)this + 49);
  if ( v2 )
    v3 = v2 + 40;
  else
    v3 = 0LL;
  IUnknown_QueryServiceExec(v3, &SID_SMenuBandTop, &CLSID_MenuBand, 9LL, 0, 0LL, 0LL);
  v4 = CDelegateDropTarget::DragLeave(this);
  if ( *((_QWORD *)this + 67) )
  {
    CMenuSFToolbar::_RemoveDescriptionFromDataObject((CMenuSFToolbar *)((char *)this - 16));
    SafeRelease<IDataObject>((CIDLDataObj **)this + 67);
  }
  return v4;
}
