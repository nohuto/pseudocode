/*
 * XREFs of IpNlpDereferenceLocalAddress @ 0x1C006EB70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00A33E0 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IpNlpDereferenceLocalAddress(PIO_WORKITEM **a1, __int64 a2, __int64 a3, __int64 a4)
{
  PIO_WORKITEM *v4; // r10
  __int64 v5; // rbx
  __int64 v6; // rcx
  signed __int64 v7; // rdx

  v4 = *a1;
  v5 = (__int64)a1[3];
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)**a1 + 16 * (unsigned __int64)*((unsigned __int16 *)(*a1)[5] + 2) + 135,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(v4[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v4);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v4);
  }
  if ( *(_DWORD *)(v5 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(v5);
  }
  else
  {
    v6 = *(_QWORD *)(v5 + 32);
    v7 = _InterlockedExchangeAdd64(
           (volatile signed __int64 *)(*(_QWORD *)v6
                                     + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
           0xFFFFFFFFFFFFFFFEuLL);
    if ( (v7 & 1) != 0 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      IppCleanupLocalAddress(v5, v7, a3, a4);
  }
}
