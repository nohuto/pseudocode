/*
 * XREFs of ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ
 * Callers:
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ
 */

_BOOL8 __fastcall CMtPtRemote::IsDisconnectedNetDrive(CMtPtRemote *this)
{
  return (unsigned int)CMtPtRemote::_IsConnected(this) == 0;
}
