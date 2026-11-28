/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x1C009D7D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNlClient @ 0x1C005C078 (IppDereferenceNlClient.c)
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rdi
  KIRQL v7; // bp
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v9; // rax
  _QWORD v10[9]; // [rsp+30h] [rbp-48h] BYREF

  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 64LL);
  v7 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 456));
  for ( i = *(PIO_WORKITEM **)(v6 + 472); i != (PIO_WORKITEM *)(v6 + 472); i = (PIO_WORKITEM *)*i )
  {
    v9 = i[3];
    if ( *((_QWORD *)v9 + 16) )
    {
      if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 16 * (unsigned __int64)*((unsigned __int16 *)v9 + 2)
                                                             + 135) )
      {
        v10[0] = i[2];
        v10[1] = a1;
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 464));
        KeLowerIrql(v7);
        (*((void (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))i[3] + 16))(v10, a2, a3, a4);
        v7 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 456));
        IppDereferenceNlClient(i - 2);
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 464));
  KeLowerIrql(v7);
}
