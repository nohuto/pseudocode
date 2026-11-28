/*
 * XREFs of ?_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ @ 0x180511890
 * Callers:
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180511F74 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransportControlsManager::_GetShowReasonBucket(CTransportControlsManager *this)
{
  unsigned int v1; // eax

  v1 = *((_DWORD *)this + 56);
  if ( v1 > 0xD )
  {
    if ( v1 == 14 )
      return 2;
    if ( v1 <= 0x2D )
      return 6;
    if ( v1 <= 0x2F )
      return 2;
    if ( v1 - 49 <= 1 )
      return 5;
    return 6;
  }
  if ( v1 == 13 )
    return 4;
  if ( v1 == 8 )
    return 1;
  if ( v1 <= 8 )
    return 6;
  if ( v1 <= 0xA )
    return 0;
  else
    return 3;
}
