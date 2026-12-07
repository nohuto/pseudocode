/*
 * XREFs of ?CompleteTransaction@DXGVIRTUALMACHINE@@QEAAJ_KJPEAXI@Z
 * Callers:
 *     ?VmBusCompleteTransaction@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXGVIRTUALMACHINE::CompleteTransaction(
        DXGVIRTUALMACHINE *this,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int a5)
{
  unsigned int v6; // edi
  DXGPUSHLOCK *v9; // r14
  __int64 *i; // rbx
  unsigned int v11; // eax

  v6 = a3;
  v9 = (DXGVIRTUALMACHINE *)((char *)this + 344);
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = a2;
  WdLogGlobalForLineNumber = 51;
  DXGPUSHLOCK::AcquireExclusive(v9);
  for ( i = (__int64 *)*((_QWORD *)this + 47); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)((char *)this + 376) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 88;
      v6 = -1073741823;
      goto LABEL_11;
    }
    if ( i[2] == a2 )
    {
      break;
    }
  }
  v11 = *((_DWORD *)i + 16);
  if ( v11 > a5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 80;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Transaction result from guest exceeds the buffer size provided by the transaction object. Cannot copy result.",
      80LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v6 = -2147483643;
  }
  else if ( v11 )
  {
    memmove((void *)i[7], a4, v11);
  }
  *((_DWORD *)i + 12) = v6;
  KeSetEvent((PRKEVENT)i + 1, 0, 0);
LABEL_11:
  *((_QWORD *)this + 44) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 43, 0);
  KeLeaveCriticalRegion();
  return v6;
}
