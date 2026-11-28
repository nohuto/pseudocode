/*
 * XREFs of ?GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z @ 0x1803F4C90
 * Callers:
 *     <none>
 * Callees:
 *     ?CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x1803F2D74 (-CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x1803F9F7C (-_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?_EnsureMetadataList@CFSFolder@@IEAAJXZ @ 0x1803FD890 (-_EnsureMetadataList@CFSFolder@@IEAAJXZ.c)
 *     GetStateFromPropertyDescriptionList @ 0x1804F238C (GetStateFromPropertyDescriptionList.c)
 */

__int64 __fastcall CFSFolder::GetDefaultColumnState(CFSFolder *this, unsigned int a2, unsigned int *a3)
{
  int StateFromPropertyDescriptionList; // ebx

  *a3 = 0;
  StateFromPropertyDescriptionList = CFSFolder::_EnsureMetadataList((CFSFolder *)((char *)this - 48));
  if ( StateFromPropertyDescriptionList >= 0 )
  {
    StateFromPropertyDescriptionList = GetStateFromPropertyDescriptionList(*((_QWORD *)this + 72), a2, a3);
    if ( StateFromPropertyDescriptionList >= 0 )
    {
      CFSFolder::_AdjustStateForSlowColumn(*((struct IPropertyDescriptionList **)this + 72), a2, a3);
      CFSFolder_AdjustStateForColumn(*((struct IPropertyDescriptionList **)this + 72), a2, a3);
    }
  }
  return (unsigned int)StateFromPropertyDescriptionList;
}
