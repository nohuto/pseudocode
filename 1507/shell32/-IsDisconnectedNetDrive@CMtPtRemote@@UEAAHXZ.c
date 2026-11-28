/*
 * XREFs of ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180440050
 * Callers:
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x18043FB30 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x180440A5C (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CMtPtRemote::IsDisconnectedNetDrive(CMtPtRemote *this)
{
  return (unsigned int)CMtPtRemote::_IsConnected(this) == 0;
}
