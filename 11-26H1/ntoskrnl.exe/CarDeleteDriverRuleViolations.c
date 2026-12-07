/*
 * XREFs of CarDeleteDriverRuleViolations
 * Callers:
 *     VfTargetDriversRemove
 * Callees:
 *     CarAcquireDbLockAtDpcLevelSafe
 *     CarCleanDbLockContext
 *     CarReleaseDbLockFromDpcLevel
 *     RtlDeleteElementGenericTableAvl
 *     RtlEnumerateGenericTableAvl
 *     ViPtRaiseIrqlSafe
 */

void __fastcall CarDeleteDriverRuleViolations(unsigned __int64 a1, __int64 a2)
{
  RTL_AVL_TABLE *v4; // rbx
  _QWORD *v5; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  if ( CarDb )
  {
    v9 = 0LL;
    BYTE9(v9) = 4;
    ViPtRaiseIrqlSafe((__int64)&v9);
    CarAcquireDbLockAtDpcLevelSafe((__int64)&v9);
    if ( CarDbInitialized )
    {
      v4 = CarDb;
      v5 = RtlEnumerateGenericTableAvl(CarDb, 1u);
      if ( v5 )
      {
        v6 = a1 + a2;
        do
        {
          v7 = v5[1];
          if ( v7 >= a1 && v7 < v6 )
          {
            RtlDeleteElementGenericTableAvl(v4, v5);
          }
          v4 = CarDb;
          v5 = RtlEnumerateGenericTableAvl(CarDb, 0);
        }
        while ( v5 );
      }
    }
    CarReleaseDbLockFromDpcLevel((__int64)&v9);
    CarCleanDbLockContext((__int64)&v9, v8);
  }
}
