/*
 * XREFs of bbr2_is_probing_bandwidth @ 0x14012A280
 * Callers:
 *     Bbr2OnAck @ 0x140049CBC (Bbr2OnAck.c)
 *     Bbr2SetCongestionState @ 0x1401569BC (Bbr2SetCongestionState.c)
 * Callees:
 *     <none>
 */

bool __fastcall bbr2_is_probing_bandwidth(__int64 a1)
{
  int v1; // eax
  int v2; // eax
  bool result; // al

  v1 = *(_DWORD *)(a1 + 240);
  result = 1;
  if ( (v1 & 7) != 0 )
  {
    if ( (v1 & 7) != 2 )
      return 0;
    v2 = v1 & 0x3800000;
    if ( v2 != 25165824 )
    {
      if ( v2 )
        return 0;
    }
  }
  return result;
}
