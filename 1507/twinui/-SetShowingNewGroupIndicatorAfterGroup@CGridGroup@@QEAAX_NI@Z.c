/*
 * XREFs of ?SetShowingNewGroupIndicatorAfterGroup@CGridGroup@@QEAAX_NI@Z @ 0x1802E81DC
 * Callers:
 *     ?UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z @ 0x1802D2850 (-UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGridGroup::SetShowingNewGroupIndicatorAfterGroup(CGridGroup *this, char a2, int a3)
{
  int v3; // eax

  v3 = -1;
  *((_BYTE *)this + 588) = a2;
  if ( a2 )
    v3 = a3;
  *((_DWORD *)this + 148) = v3;
  CGridGroup::_UpdateEditBoxSize(this, 0LL);
}
