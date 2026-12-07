/*
 * XREFs of DifTerminateObjectTracking
 * Callers:
 *     VfVolatileClearDifRuleClass
 * Callees:
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     DifFreeChunks
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     memset_0
 *     RtlDeleteElementGenericTableAvl
 *     RtlEnumerateGenericTableAvl
 */

unsigned __int8 __fastcall DifTerminateObjectTracking(__int64 a1, __int64 a2)
{
  unsigned __int8 result; // al
  __int64 i; // rbx
  PVOID v4; // rax
  __int16 v5; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  v5 = 0;
  if ( DifObjTrkInitialized )
  {
    _InterlockedAnd64(&ExpPoolFlags, 0xFFFFFFFFFFFFFFEFuLL);
    DifAcquireSpinLockAtDpcLevelSafe((__int64)&v5, a2, (__int64)&DifObjTrkContext);
    for ( i = 0LL; i != 5; ++i )
    {
      while ( 1 )
      {
        v4 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)((char *)&unk_140E282C0 + 120 * i), 1u);
        if ( !v4 )
        {
          break;
        }
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)((char *)&unk_140E282C0 + 120 * i), v4);
      }
    }
    DifFreeChunks(DifObjTrkSegContext);
    memset_0(DifObjTrkSegContext, 0, sizeof(DifObjTrkSegContext));
    DifObjTrkInitialized = 0;
    return DifReleaseSpinLockFromDpcLevelSafe((unsigned __int8 *)&v5, (__int64)&DifObjTrkContext);
  }
  return result;
}
