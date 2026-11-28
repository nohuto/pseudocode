/*
 * XREFs of HidpInitializePingPongIrps @ 0x18003F0A8
 * Callers:
 *     HidpAllocatePingPongIrps @ 0x18003834C (HidpAllocatePingPongIrps.c)
 * Callees:
 *     TraceLoggingIoAllocateIrpFailed @ 0x18001DC9C (TraceLoggingIoAllocateIrpFailed.c)
 */

__int64 __fastcall HidpInitializePingPongIrps(__int64 a1)
{
  unsigned int v2; // edi
  CCHAR v3; // si
  __int64 Pool2; // rax
  __int64 v5; // r15
  unsigned int i; // ebp
  __int64 v7; // r14
  PIRP Irp; // rax
  unsigned int j; // esi
  __int64 v10; // rbp
  void *v11; // rcx
  _IRP *v12; // rcx

  v2 = 0;
  v3 = *(_BYTE *)(*(_QWORD *)a1 + 76LL) - 1;
  Pool2 = ExAllocatePool2(64LL, 224LL * *(unsigned int *)(a1 + 232), 1130654024LL);
  *(_QWORD *)(a1 + 240) = Pool2;
  if ( Pool2 )
  {
    v5 = *(unsigned int *)(a1 + 228);
    for ( i = 0; i < *(_DWORD *)(a1 + 232); ++i )
    {
      v7 = 224LL * i;
      *(_QWORD *)(v7 + *(_QWORD *)(a1 + 240) + 80) = a1;
      *(_DWORD *)(v7 + *(_QWORD *)(a1 + 240) + 24) = 0;
      *(_DWORD *)(v7 + *(_QWORD *)(a1 + 240)) = 1735290704;
      *(_DWORD *)(v7 + *(_QWORD *)(a1 + 240) + 220) = -1;
      *(_DWORD *)(v7 + *(_QWORD *)(a1 + 240) + 216) = -10000000;
      KeInitializeTimer((PKTIMER)(v7 + *(_QWORD *)(a1 + 240) + 88LL));
      KeInitializeDpc(
        (PRKDPC)(v7 + *(_QWORD *)(a1 + 240) + 152),
        (PKDEFERRED_ROUTINE)HidpPingpongBackoffTimerDpc,
        (PVOID)(v7 + *(_QWORD *)(a1 + 240)));
      *(_QWORD *)(v7 + *(_QWORD *)(a1 + 240) + 16) = ExAllocatePool2(64LL, v5, 1130654024LL);
      if ( !*(_QWORD *)(v7 + *(_QWORD *)(a1 + 240) + 16) )
        goto LABEL_8;
      Irp = IoAllocateIrp(v3, 0);
      if ( !Irp )
      {
        v2 = -1073741670;
        TraceLoggingIoAllocateIrpFailed();
        goto LABEL_9;
      }
      Irp->UserBuffer = *(void **)(v7 + *(_QWORD *)(a1 + 240) + 16);
      *(_QWORD *)(v7 + *(_QWORD *)(a1 + 240) + 8) = Irp;
      KeInitializeEvent((PRKEVENT)(v7 + *(_QWORD *)(a1 + 240) + 32LL), NotificationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(v7 + *(_QWORD *)(a1 + 240) + 56LL), NotificationEvent, 1u);
    }
  }
  else
  {
LABEL_8:
    v2 = -1073741670;
LABEL_9:
    if ( *(_QWORD *)(a1 + 240) )
    {
      for ( j = 0; j < *(_DWORD *)(a1 + 232); ++j )
      {
        v10 = 224LL * j;
        v11 = *(void **)(*(_QWORD *)(a1 + 240) + v10 + 16);
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
          *(_QWORD *)(*(_QWORD *)(a1 + 240) + v10 + 16) = 0LL;
        }
        v12 = *(_IRP **)(*(_QWORD *)(a1 + 240) + v10 + 8);
        if ( v12 )
        {
          IoFreeIrp(v12);
          *(_QWORD *)(*(_QWORD *)(a1 + 240) + v10 + 8) = 0LL;
        }
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 240), 0);
      *(_QWORD *)(a1 + 240) = 0LL;
    }
  }
  return v2;
}
