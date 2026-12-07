/*
 * XREFs of PfLogForegroundProcess
 * Callers:
 *     MiAgeTargetedWorkingSet
 * Callees:
 *     PfLogEvent
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

__int64 __fastcall PfLogForegroundProcess(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+38h] [rbp-10h]
  int v9; // [rsp+3Ch] [rbp-Ch]

  v2 = *(_QWORD *)(a1 + 856);
  if ( PsReferencePartitionSafe(v2, a2, a1) )
  {
    if ( v2 )
    {
      v4 = *(_QWORD *)(v2 + 32);
      if ( v4 )
      {
        if ( *(_DWORD *)(v4 + 608) < *(_DWORD *)(v4 + 612) )
        {
          v7 = *(unsigned int *)(v3 - 560);
          v8 = *(_DWORD *)(v3 - 124);
          v9 = 0;
          v5 = PfLogEvent(
                 v4,
                 7,
                 dword_140E6746C
               + (unsigned int)((((SharedUserData.TickCountMultiplier
                                 * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                               + ((SharedUserData.TickCountMultiplier
                                 * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
                 &v7,
                 0x10u);
          goto LABEL_5;
        }
      }
    }
  }
  else
  {
    v2 = 0LL;
  }
  v5 = -1073741637;
  if ( v2 )
  {
LABEL_5:
    PsDereferencePartition(v2, 1951426128LL);
  }
  return v5;
}
