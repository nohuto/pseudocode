/*
 * XREFs of CmpDoReconcileNextHive
 * Callers:
 *     <none>
 * Callees:
 *     CmpFlushHive
 *     CmpFlushUnsupportedOperationTelemetry
 *     CmpGetNextActiveHive
 *     CmpIsHiveEligibleForLazyReconcile
 *     CmpLockHiveListShared
 *     CmpUnlockHiveList
 *     ExAcquireRundownProtection_0
 *     HvGetEffectiveLogSizeCapForHive
 */

char __fastcall CmpDoReconcileNextHive(_BYTE *a1, unsigned __int64 *a2)
{
  char v2; // r14
  _EX_RUNDOWN_REF *Count; // rdi
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned int EffectiveLogSizeCapForHive; // eax

  v2 = 0;
  if ( !BYTE1(NlsMbOemCodePageTag) )
  {
    NextActiveHive = 0LL;
    v10 = 10000000LL * (unsigned int)dword_140E02214;
    CmpLockHiveListShared();
    Count = (_EX_RUNDOWN_REF *)CmpHiveListHead;
    while ( Count != (_EX_RUNDOWN_REF *)&CmpHiveListHead )
    {
      NextActiveHive = Count - 201;
      if ( ExAcquireRundownProtection_0(Count + 4) )
      {
        break;
      }
      Count = (_EX_RUNDOWN_REF *)Count->Count;
      NextActiveHive = 0LL;
    }
    CmpUnlockHiveList();
    for ( ; NextActiveHive; NextActiveHive = CmpGetNextActiveHive(NextActiveHive) )
    {
      v8 = -1LL;
      v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
      if ( CmpIsHiveEligibleForLazyReconcile((unsigned int *)NextActiveHive) )
      {
        EffectiveLogSizeCapForHive = HvGetEffectiveLogSizeCapForHive((unsigned int *)NextActiveHive);
        if ( (int)CmpFlushHive(
                    (ULONG_PTR)NextActiveHive,
                    HIDWORD(NextActiveHive[22].Ptr) < EffectiveLogSizeCapForHive ? 22 : 6) < 0 )
        {
          *a1 = 1;
          v8 = v9 + 10000000LL * (unsigned int)dword_140E0221C;
        }
      }
      else if ( LODWORD(NextActiveHive[16].Count) )
      {
        if ( (NextActiveHive[20].Count & 0x8001) == 0 )
        {
          v2 = 1;
          v11 = NextActiveHive[519].Count + 10000000LL * (unsigned int)dword_140E02210;
          if ( v9 < v11 )
          {
            v8 = v11 - v9;
          }
        }
      }
      if ( v8 >= v10 )
      {
        v8 = v10;
      }
      v10 = v8;
    }
    CmpFlushUnsupportedOperationTelemetry();
    if ( v2 )
    {
      *a2 = v10;
    }
  }
  return v2;
}
