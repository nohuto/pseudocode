/*
 * XREFs of HvlpSetPowerProperty
 * Callers:
 *     HvlConfigureIdleStates
 *     HvlpPowerPolicySettingCallback
 *     HvlRegisterLogicalProcessorFrequency
 *     HvlRegisterPerfFeedbackCounters
 *     HvlSetLogicalProcessorCppcRequest
 *     HvlSetPlatformIdleState
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlpSetPowerProperty(__int128 *a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  PSLIST_ENTRY v3; // rax
  _QWORD *HypercallCachedPages; // rdx
  __int64 Next; // rcx
  __int128 *v6; // rax
  __int64 v7; // r8
  __int128 v8; // xmm0
  __int16 v9; // bx
  __int64 v10; // rdx
  __m256i v12; // [rsp+20h] [rbp-20h] BYREF

  memset(&v12, 0, 28);
  do
  {
    if ( (HvlpFlags & 8) != 0
      && (CurrentPrcb = KeGetCurrentPrcb(),
          v3 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList),
          (HypercallCachedPages = &v3->Next) != 0LL) )
    {
      *(__int16 *)((char *)&v12.m256i_i16[4] + 1) = (unsigned int)CurrentPrcb >> 8;
      v12.m256i_i8[11] = BYTE3(CurrentPrcb);
      v12.m256i_i32[3] = HIDWORD(CurrentPrcb);
      Next = (__int64)v3[1].Next;
      v12.m256i_i32[0] = 1;
      v12.m256i_i8[8] = (char)CurrentPrcb;
      v12.m256i_i64[2] = (__int64)v3;
    }
    else
    {
      v12.m256i_i32[0] = 4;
      v12.m256i_i8[8] = KeDisableInterrupts();
      v12.m256i_i32[3] = 1;
      HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
      Next = HypercallCachedPages[2];
    }
    v12.m256i_i64[3] = Next;
    v6 = a1;
    v7 = 4LL;
    do
    {
      v8 = *v6;
      v6 += 8;
      *(_OWORD *)HypercallCachedPages = v8;
      HypercallCachedPages += 16;
      *((_OWORD *)HypercallCachedPages - 7) = *(v6 - 7);
      *((_OWORD *)HypercallCachedPages - 6) = *(v6 - 6);
      *((_OWORD *)HypercallCachedPages - 5) = *(v6 - 5);
      *((_OWORD *)HypercallCachedPages - 4) = *(v6 - 4);
      *((_OWORD *)HypercallCachedPages - 3) = *(v6 - 3);
      *((_OWORD *)HypercallCachedPages - 2) = *(v6 - 2);
      *((_OWORD *)HypercallCachedPages - 1) = *(v6 - 1);
      --v7;
    }
    while ( v7 );
    *(_OWORD *)HypercallCachedPages = *v6;
    HypercallCachedPages[2] = *((_QWORD *)v6 + 2);
    v9 = HvcallInitiateHypercall(156LL, Next, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v12, v10);
    if ( !HvlpHvStatusIsInsufficientMemory(v9) )
    {
      return HvlpHvToNtStatus(v9);
    }
  }
  while ( (int)HvlpHandleInsufficientMemory(v9) >= 0 );
  return 3221225626LL;
}
