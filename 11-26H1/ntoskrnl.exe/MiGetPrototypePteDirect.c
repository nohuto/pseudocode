/*
 * XREFs of MiGetPrototypePteDirect
 * Callers:
 *     MiCheckCommitReleaseFromVad
 *     MiComputePageCommitment
 *     MiCountSharedPages
 *     MiDecommitHandleProtoFormatPte
 *     MiDiscardPtePrototype
 *     MiEmptyPageAccessLog
 *     MiFindActualFaultingPte
 *     MiFinishHardFault
 *     MiGetPageProtection
 *     MiHandleForkProtoPte
 *     MiIsCfgBitMapPageShared
 *     MiIsFaultPteIntact
 *     MiQueryPteAttributes
 *     MiSectionProtectAllPtes
 *     MiSplitPrivatePage
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiUserFault
 *     MiWalkVaRange
 *     MmCopyToCachedPage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetPrototypePteDirect(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx

  if ( !qword_140E2DB00 || (a1 & 0x10) != 0 )
  {
    v1 = a1;
  }
  else
  {
    v1 = a1 & qword_140E2DB08;
  }
  v2 = qword_140E37F50;
  if ( (v1 & 0x800000000000000LL) == 0 )
  {
    v2 = qword_140E37F60;
  }
  return v2 + ((v1 >> 9) & 0x1FFFFFFFFFF8LL);
}
