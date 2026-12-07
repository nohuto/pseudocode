/*
 * XREFs of PfSnLogPageFault
 * Callers:
 *     MiLogRelocationRva
 *     MiMakeModifiedSystemCachePteValid
 *     MiNotifyPfCheckCachedPages
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionEx
 *     ExpReleaseRundownProtection
 *     ExReleaseRundownProtection_0
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PfSnLogPageFaultCommon
 *     PsGetIoPriorityThread
 */

void __fastcall PfSnLogPageFault(_QWORD *a1, unsigned __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // r14
  _KPROCESS *Process; // rdi
  signed __int64 v8; // rbx
  char v9; // dl
  signed __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned int v12; // edx
  struct _KTHREAD *v13; // rax
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  BOOLEAN v16; // r12
  KIRQL v17; // r13

  if ( (a3 & 4) == 0 || !a1[4] )
  {
    CurrentThread = KeGetCurrentThread();
    Process = CurrentThread->ApcState.Process;
    _m_prefetchw(&Process[2]);
    v8 = *(_QWORD *)&Process[2].Header.Lock;
    v9 = v8;
    if ( (v8 & 0xF) != 0 )
    {
      do
      {
        v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&Process[2].Header.Lock, v8 - 1, v8);
        if ( v8 == v10 )
        {
          break;
        }
        v8 = v10;
        v9 = v10;
      }
      while ( (v10 & 0xF) != 0 );
    }
    v11 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( !v11 )
    {
      goto LABEL_5;
    }
    v12 = v9 & 0xF;
    if ( v12 > 1 )
    {
      goto LABEL_10;
    }
    if ( v12 )
    {
      if ( ExAcquireRundownProtectionEx((PEX_RUNDOWN_REF)(v11 + 360), 0xFu) )
      {
        _m_prefetchw(&Process[2]);
        v14 = *(_QWORD *)&Process[2].Header.Lock;
        while ( (v14 & 0xF) == 0 && v11 == (v14 & 0xFFFFFFFFFFFFFFF0uLL) )
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange64((volatile signed __int64 *)&Process[2].Header.Lock, v14 + 15, v14);
          if ( v15 == v14 )
          {
            goto LABEL_10;
          }
        }
        ExpReleaseRundownProtection((PEX_RUNDOWN_REF)(v11 + 360), 0xFu);
      }
      goto LABEL_10;
    }
    v16 = 1;
    v17 = KeAcquireSpinLockRaiseToDpc(&unk_140E67600);
    v11 = *(_QWORD *)&Process[2].Header.Lock & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v11 )
    {
      v16 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v11 + 360));
    }
    KeReleaseSpinLock(&unk_140E67600, v17);
    if ( v16 )
    {
LABEL_5:
      if ( !v11 )
      {
        return;
      }
LABEL_10:
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x2000000) == 0 || (a3 & 2) != 0 )
      {
        if ( (int)PsGetIoPriorityThread((__int64)CurrentThread) < 2 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 336));
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v11 + 360));
          return;
        }
        v13 = *(struct _KTHREAD **)(v11 + 432);
        if ( !v13 || v13 == CurrentThread && *(_QWORD *)(v11 + 440) == *(_QWORD *)&CurrentThread[1].CurrentRunTime )
        {
          PfSnLogPageFaultCommon(v11, a1, a1[3], a2, a3);
        }
      }
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v11 + 360));
    }
  }
}
