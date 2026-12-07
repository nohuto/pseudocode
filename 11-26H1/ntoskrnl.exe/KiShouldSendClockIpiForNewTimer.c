/*
 * XREFs of KiShouldSendClockIpiForNewTimer
 * Callers:
 *     KiInsertTimerTable
 * Callees:
 *     <none>
 */

bool __fastcall KiShouldSendClockIpiForNewTimer(__int64 a1, unsigned __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 38601) )
  {
    return *(_BYTE *)(a1 + 7) != 0;
  }
  if ( !*(_BYTE *)(a1 + 38600) || *(_QWORD *)(a1 + 38464) > a2 )
  {
    return 1;
  }
  return v2;
}
