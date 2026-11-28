/*
 * XREFs of IsWinStationGetInitialApplicationPresent @ 0x14005899C
 * Callers:
 *     ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ @ 0x14007286C (-QueryRemoteSessionInitialApplication@@YA-AW4_INITIAL_APP_QUERY_RESULT@@XZ.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1400574DC (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinStationGetInitialApplicationPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E0054 == 1 )
    return 1;
  if ( dword_1400E0054 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E0054 = 2 - (v1 != 0);
  return result;
}
