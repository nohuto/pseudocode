/*
 * XREFs of PfLogForegroundProcess
 * Callers:
 *     MiAgeTargetedWorkingSet
 * Callees:
 *     PfLogEvent
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

__int64 __fastcall PfLogForegroundProcess(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+38h] [rbp-10h]
  int v8; // [rsp+3Ch] [rbp-Ch]

  v1 = *(_QWORD *)(a1 + 856);
  if ( PsReferencePartitionSafe(v1) )
  {
    if ( v1 )
    {
      v3 = *(_QWORD *)(v1 + 32);
      if ( v3 )
      {
        if ( *(_DWORD *)(v3 + 608) < *(_DWORD *)(v3 + 612) )
        {
          v6 = *(unsigned int *)(v2 - 560);
          v7 = *(_DWORD *)(v2 - 124);
          v8 = 0;
          v4 = PfLogEvent(
                 v3,
                 7,
                 dword_140E6746C
               + (unsigned int)((((SharedUserData.TickCountMultiplier
                                 * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                               + ((SharedUserData.TickCountMultiplier
                                 * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
                 &v6,
                 0x10u);
          goto LABEL_5;
        }
      }
    }
  }
  else
  {
    v1 = 0LL;
  }
  v4 = -1073741637;
  if ( v1 )
  {
LABEL_5:
    PsDereferencePartition(v1);
  }
  return v4;
}
