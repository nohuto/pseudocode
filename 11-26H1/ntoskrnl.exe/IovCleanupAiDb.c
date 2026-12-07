/*
 * XREFs of IovCleanupAiDb
 * Callers:
 *     ViIovPluginUnload
 * Callees:
 *     ExFreePoolWithTag
 *     IovAiAcquireDbLockAtDpcLevelSafe
 *     IovAiCleanDbLockContext
 *     IovAiReleaseDbLockFromDpcLevel
 *     RtlDeleteElementGenericTableAvl
 *     RtlEnumerateGenericTableAvl
 *     RtlpInterlockedPopEntrySList
 *     VfIsRuleClassEnabled
 *     ViPtRaiseIrqlSafe
 */

void IovCleanupAiDb()
{
  RTL_AVL_TABLE *v0; // rbx
  PVOID v1; // rax
  __int64 v2; // rdx
  PSLIST_ENTRY v3; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( VfIsRuleClassEnabled(0x35u) && KernelVerifier == 1 && IovAiDbInitialized )
  {
    v4 = 0LL;
    BYTE9(v4) = 4;
    ViPtRaiseIrqlSafe((__int64)&v4);
    IovAiAcquireDbLockAtDpcLevelSafe((__int64)&v4);
    while ( 1 )
    {
      v0 = IovAiDb;
      v1 = RtlEnumerateGenericTableAvl(IovAiDb, 1u);
      if ( !v1 )
      {
        break;
      }
      RtlDeleteElementGenericTableAvl(v0, v1);
    }
    IovAiDbInitialized = 0;
    IovAiReleaseDbLockFromDpcLevel((__int64)&v4);
    IovAiCleanDbLockContext((__int64)&v4, v2);
    while ( 1 )
    {
      v3 = RtlpInterlockedPopEntrySList(&IovAiResourcePageHead);
      if ( !v3 )
      {
        break;
      }
      ExFreePoolWithTag(v3, 0);
    }
    IovAiResourcePageHead = 0LL;
    IovAiResourceHead = 0LL;
    IovAiResourceCount = 0;
    ExFreePoolWithTag(IovAiDb, 0);
  }
}
