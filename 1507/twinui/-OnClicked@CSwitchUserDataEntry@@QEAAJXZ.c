/*
 * XREFs of ?OnClicked@CSwitchUserDataEntry@@QEAAJXZ @ 0x18030CD70
 * Callers:
 *     ?_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030F7D0 (-_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SwitchTo@CSwitchUserTile@@QEAAJXZ @ 0x18030CE00 (-SwitchTo@CSwitchUserTile@@QEAAJXZ.c)
 */

__int64 __fastcall CSwitchUserDataEntry::OnClicked(CSwitchUserTile **this)
{
  unsigned int v1; // ebx

  v1 = CSwitchUserTile::SwitchTo(this[1]);
  if ( !v1 )
  {
    WinSqmIncrementDWORD(0LL, 7507LL, 1LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_UserSwitching_Start);
  }
  return v1;
}
