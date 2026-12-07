/*
 * XREFs of KiForwardTick
 * Callers:
 *     KiUpdateTime
 * Callees:
 *     ?RtlpComplementAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     HalRequestClockInterrupt
 *     KeCheckProcessorAffinityEx
 *     KeRemoveProcessorAffinityEx
 *     memset_0
 *     PoCopyDeepIdleMask
 *     RtlAndAffinityEx
 *     RtlCountSetBitsAffinityEx
 *     RtlOrAffinityEx
 */

void __fastcall KiForwardTick(__int64 a1, unsigned int a2, int a3, char a4, struct _KAFFINITY_EX *a5)
{
  unsigned int v6; // r13d
  struct _KAFFINITY_EX *v9; // r14
  int v10; // esi
  unsigned __int16 i; // cx
  int *v12; // rdi
  unsigned __int16 *v13; // rcx
  __int64 Count; // r8
  struct _KAFFINITY_EX *v15; // r9
  unsigned __int16 j; // dx
  char v17; // r14
  unsigned __int16 v18; // di
  __int64 v19; // rdx
  unsigned __int16 v20; // cx
  __int64 v21; // r9
  unsigned __int16 k; // cx
  unsigned int v23; // edx
  int v24; // edi
  struct _KAFFINITY_EX v26; // [rsp+30h] [rbp-D0h] BYREF

  v6 = a2;
  memset_0(&v26.8, 0, sizeof(v26.8));
  v9 = 0LL;
  v10 = 1;
  if ( PoSkipTickMode == 2 )
  {
LABEL_7:
    RtlpCopyAffinityEx(a5, a5->Size, &KeActiveProcessors);
LABEL_8:
    v12 = (int *)(a1 + 36);
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      HalRequestClockInterrupt(v10, &v9->Count);
      KiLastForwardedHand = a3;
    }
    goto LABEL_10;
  }
  *(_QWORD *)&v26.Count = 2097153LL;
  memset_0(&v26.8, 0, sizeof(v26.8));
  PoCopyDeepIdleMask(&v26.Count);
  for ( i = 0; ; ++i )
  {
    if ( i >= v26.Count )
    {
      goto LABEL_7;
    }
    if ( v26.Bitmap[i] )
    {
      break;
    }
  }
  RtlpComplementAffinityEx(a5, a5->Size, &v26);
  RtlAndAffinityEx(v13, &KeActiveProcessors.Count, (__int64)a5);
  if ( a4 )
  {
    RtlOrAffinityEx(a5, (struct _KAFFINITY_EX *)KiGroupSchedulingOverQuotaMask, (__int64)a5);
  }
  if ( KiSerializeTimerExpiration )
  {
    goto LABEL_15;
  }
  v17 = KiLastForwardedHand;
  v18 = 0;
  *(_QWORD *)&v26.Count = 2097153LL;
  memset_0(&v26.8, 0, sizeof(v26.8));
  do
  {
    LOBYTE(v19) = v17 - 1;
    v20 = v18 + 1;
    v21 = qword_140FC3628[2 * v18];
    do
    {
      v19 = (unsigned __int8)(v19 + 1);
      if ( v26.Count > v18 )
      {
        goto LABEL_25;
      }
      if ( v26.Size > v18 )
      {
        v26.Count = v18 + 1;
LABEL_25:
        v26.Bitmap[v18] |= *(_QWORD *)((v19 << 6) + v21);
      }
    }
    while ( (_DWORD)v19 != (unsigned __int8)a3 );
    ++v18;
  }
  while ( v20 < (unsigned __int16)KiActiveGroups );
  RtlOrAffinityEx(a5, &v26, (__int64)a5);
  v6 = a2;
  v9 = 0LL;
  v10 = 1;
LABEL_15:
  Count = a5->Count;
  if ( (unsigned __int16)Count >= KeActiveProcessors.Count )
  {
    v15 = a5;
    Count = KeActiveProcessors.Count;
  }
  else
  {
    v15 = &KeActiveProcessors;
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= (unsigned __int16)Count )
    {
      while ( j < v15->Count )
      {
        if ( v15->Bitmap[j] )
        {
          goto LABEL_29;
        }
        ++j;
      }
      goto LABEL_7;
    }
    if ( a5->Bitmap[j] != KeActiveProcessors.Bitmap[j] )
    {
      break;
    }
  }
LABEL_29:
  v12 = (int *)(a1 + 36);
  KeRemoveProcessorAffinityEx(&a5->Count, *(_DWORD *)(a1 + 36), Count, v15, a2);
  if ( PoSkipTickMode && (unsigned int)RtlCountSetBitsAffinityEx(&a5->Count) > PoSkipTickMaxOpportunisticProcessors )
  {
    goto LABEL_7;
  }
  v10 = 0;
  v9 = a5;
  for ( k = 0; k < a5->Count; ++k )
  {
    if ( a5->Bitmap[k] )
    {
      goto LABEL_8;
    }
  }
LABEL_10:
  if ( (_BYTE)KdDebuggerEnabled )
  {
    v23 = KiPollSlotNext;
    KiPollSlot = KiPollSlotNext++;
    if ( KiPollSlotNext >= v6 )
    {
      KiPollSlotNext = 0;
    }
    v24 = *v12;
    if ( v23 != v24 && !(unsigned int)KeCheckProcessorAffinityEx(&a5->Count, v23) )
    {
      KiPollSlot = v24;
    }
  }
}
