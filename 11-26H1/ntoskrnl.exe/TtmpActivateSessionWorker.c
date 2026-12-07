/*
 * XREFs of TtmpActivateSessionWorker
 * Callers:
 *     TtmpSessionWorker
 * Callees:
 *     TtmiLogSessionActivate
 *     TtmpInitiateModernStandbyTransition
 *     TtmpSessionPowerControl
 */

__int64 __fastcall TtmpActivateSessionWorker(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v3; // ebx
  int v4; // r8d
  int v5; // eax
  unsigned int v6; // r8d

  v1 = *(_DWORD *)(a1 + 4);
  if ( (v1 & 8) == 0 )
  {
    if ( (v1 & 0x40) != 0 )
    {
      return 259;
    }
    if ( (v1 & 0x200) != 0 )
    {
      if ( (v1 & 0x100) != 0 )
      {
        return 259;
      }
      v4 = *(_DWORD *)(a1 + 12);
      *(_DWORD *)(a1 + 4) = v1 | 0x100;
      v3 = TtmpInitiateModernStandbyTransition(a1, 0, v4);
      if ( v3 )
      {
        return v3;
      }
      v5 = *(_DWORD *)(a1 + 4);
      v1 = v5 & 0xFFFFFCFF;
      *(_DWORD *)(a1 + 4) = v5 & 0xFFFFFCFF;
      if ( (v5 & 0x10) == 0 )
      {
        return 0;
      }
    }
    if ( (v1 & 0x400) == 0 )
    {
      v3 = 0;
      *(_DWORD *)(a1 + 4) = v1 & 0xFFFFFFE7 | 8;
      TtmiLogSessionActivate();
      return v3;
    }
    if ( (v1 & 0x80u) == 0 )
    {
      v6 = *(_DWORD *)(a1 + 12);
      *(_DWORD *)(a1 + 4) = v1 | 0x80;
      TtmpSessionPowerControl(a1, 1, v6);
    }
    return 259;
  }
  *(_DWORD *)(a1 + 4) = v1 & 0xFFFFFFEF;
  return 0;
}
