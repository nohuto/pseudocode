/*
 * XREFs of EtwpCovSampCaptureQueueApc
 * Callers:
 *     EtwpCovSampCaptureSample
 * Callees:
 *     EtwpCovSampCaptureApcRelease
 *     EtwpCovSampLookasidePop
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeIsThreadRunning
 *     KeLeaveCriticalRegion
 *     KeTryToInsertQueueApc
 */

__int64 __fastcall EtwpCovSampCaptureQueueApc(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  int v2; // esi
  __int64 v4; // r13
  unsigned int v5; // edi
  unsigned int v6; // edx
  unsigned int v7; // ecx
  unsigned __int64 v8; // rdi
  _SLIST_ENTRY *v9; // rax
  _SLIST_ENTRY *v10; // rbp
  __int64 v11; // rdi
  int v12; // r15d
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *v14; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = 1;
  if ( CurrentThread->Process->FreezeCount + ((*(_DWORD *)&CurrentThread->Process->0 >> 3) & 1)
    || CurrentThread->SuspendCount
    || (CurrentThread->MiscFlags & 0x4000) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  v4 = qword_140F03D28;
  if ( !_interlockedbittestandset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x17u) )
  {
    v6 = (*(_DWORD *)(v4 + 8) >> 13) & 0x3FFFF;
    _BitScanReverse(&v7, v6);
    v8 = (*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v7 - 2) + 8LL * (v6 ^ (1 << v7)) + 8)
        + 8LL * ((*(_DWORD *)(v4 + 8) >> 4) & 0x1FF)
        + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v9 = EtwpCovSampLookasidePop(v4, v8 + 16);
    v10 = v9;
    if ( !v9 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v8 + 308), 1u);
      v5 = -1073741670;
      goto LABEL_23;
    }
    v11 = (__int64)(&v9[3].Next + 1);
    v12 = 0;
    KeInitializeApc(
      (__int64)(&v9[3].Next + 1),
      (__int64)CurrentThread,
      0,
      (__int64)EtwpCovSampCaptureApc,
      (__int64)EtwpCovSampCaptureApcRundown,
      (__int64)EtwpCovSampCaptureApc,
      0,
      v4);
    *((_QWORD *)&v10[7].Next + 1) = 0LL;
    LODWORD(v10[9].Next) = SharedUserData.TickCount.LowPart;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql <= 2u )
    {
      if ( CurrentIrql < 2u )
      {
        v14 = KeGetCurrentThread();
        --v14->KernelApcDisable;
        v12 = 1;
      }
      if ( !(unsigned __int8)KeInsertQueueApc(v11, a1, 0LL, 0) )
      {
        v5 = -1073741823;
        goto LABEL_18;
      }
    }
    else if ( !KeTryToInsertQueueApc(v11, a1, 0LL) )
    {
      if ( (CurrentThread->MiscFlags & 0x4000) != 0 )
      {
        KeIsThreadRunning((__int64)CurrentThread);
      }
      v5 = -1073741823;
      goto LABEL_21;
    }
    v2 = 0;
    v10 = 0LL;
    v5 = 0;
LABEL_18:
    if ( v12 )
    {
      KeLeaveCriticalRegion();
    }
    if ( !v10 )
    {
LABEL_22:
      if ( !v2 )
      {
        return v5;
      }
LABEL_23:
      _InterlockedAnd((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0xFF7FFFFF);
      return v5;
    }
LABEL_21:
    EtwpCovSampCaptureApcRelease(v10);
    goto LABEL_22;
  }
  return (unsigned int)-1073740008;
}
