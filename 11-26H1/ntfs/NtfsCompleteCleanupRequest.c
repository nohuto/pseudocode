/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1401D5550
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  int v7; // eax

  v3 = *(_QWORD *)(a1 + 16);
  if ( (v3 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( !a3 || a3 == 294 || (unsigned int)(a3 - 298) <= 1 )
        goto LABEL_4;
      if ( (unsigned int)a3 < 0xFFFFFFED )
      {
        switch ( a3 )
        {
          case -1073741802:
          case -2147483642:
          case -1073741807:
            goto LABEL_18;
          case 259:
            goto LABEL_4;
          case -2147483643:
          case -1073741608:
LABEL_18:
            v7 = 0;
            goto LABEL_5;
        }
        NtfsStatusTraceAndDebugInternal(a1, a3, 0x71965u);
      }
    }
    if ( a3 >= 0 )
    {
LABEL_4:
      v7 = 1;
LABEL_5:
      NtfsExtendedCompleteRequestInternal(a1, a2, a3, a2 != 0, v7);
      return;
    }
    goto LABEL_18;
  }
  *(_QWORD *)(a1 + 16) = v3 | 2;
}
