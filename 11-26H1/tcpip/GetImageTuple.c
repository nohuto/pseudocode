/*
 * XREFs of GetImageTuple @ 0x1401BC1CC
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14013221C (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetImageTuple(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int16 v3; // ax
  int v4; // eax
  int v5; // ecx

  v3 = *(_WORD *)(MEMORY[0x14000003C] + 0x140000018LL);
  if ( v3 == 267 || v3 == 523 )
  {
    v4 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000050LL);
    v5 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000008LL);
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  *a2 = v5;
  *a3 = v4;
  return 1LL;
}
