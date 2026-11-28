/*
 * XREFs of FlpTryToEnqueuePmRemoveOid @ 0x14013AAC0
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 *     FlpSetIpAddress @ 0x14014E6E4 (FlpSetIpAddress.c)
 *     FlpSetLocalPortWakePattern @ 0x1401ABCA4 (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

__int64 __fastcall FlpTryToEnqueuePmRemoveOid(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *Memory; // rax
  __int64 v9; // r8
  _QWORD *v10; // rbx
  __int64 v12; // rax
  struct _LOCK_STATE_EX v13[18]; // [rsp+20h] [rbp-38h] BYREF

  *(_WORD *)&v13[0].OldIrql = 0;
  v13[0].Flags = 0;
  Memory = (_DWORD *)FlpAllocateMemory(24LL);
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
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"failed when queueing a REMOVE_OID request (FLNG)");
    return 3221225626LL;
  }
}
