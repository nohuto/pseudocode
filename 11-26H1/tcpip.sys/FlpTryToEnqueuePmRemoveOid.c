/*
 * XREFs of FlpTryToEnqueuePmRemoveOid
 * Callers:
 *     FlpSetDirectTcpPattern
 *     FlpSetIpAddress
 *     FlpSetLocalPortWakePattern
 * Callees:
 *     FlpAllocateMemory
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpTryToEnqueuePmRemoveOid(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *Memory; // rax
  __int64 v9; // r8
  _QWORD *v10; // rbx
  __int64 v12; // rax
  _LOCK_STATE_EX v13[18]; // [rsp+20h] [rbp-38h] BYREF

  *(_WORD *)&v13[0].OldIrql = 0;
  v13[0].Flags = 0;
  Memory = FlpAllocateMemory(0x18uLL);
  v10 = Memory;
  if ( Memory )
  {
    Memory[3] = a3;
    Memory[2] = a2;
    Memory[4] = a4;
    FlpInterfaceAcquireWriteLock(a1, v13);
    v12 = *(_QWORD *)(a1 + 968);
    if ( v12 )
    {
      *v10 = v12;
      *(_QWORD *)(a1 + 968) = v10;
    }
    else
    {
      *(_QWORD *)(a1 + 968) = v10;
      *v10 = 0LL;
    }
    FlpInterfaceReleaseReadLock(a1, v13);
    return 0LL;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"failed when queueing a REMOVE_OID request (FLNG)");
    }
    return 3221225626LL;
  }
}
