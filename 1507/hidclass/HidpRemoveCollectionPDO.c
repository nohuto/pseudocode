/*
 * XREFs of HidpRemoveCollectionPDO @ 0x1C0026894
 * Callers:
 *     HidpPdoPnp @ 0x1C0020BB0 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000D4A0 (CompleteAllPendingReadsForCollection.c)
 *     HidpFreePowerEventIrp @ 0x1C000D610 (HidpFreePowerEventIrp.c)
 *     StopPollingLoop @ 0x1C0011324 (StopPollingLoop.c)
 */

__int64 __fastcall HidpRemoveCollectionPDO(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, __int64); // rax
  __int64 v3; // rbp
  __int64 v4; // rbx
  _IRP *v6; // rcx
  PVOID v7; // rcx
  _UNICODE_STRING **v8; // r8
  __int64 v9; // rdi
  _UNICODE_STRING *v10; // rcx

  v2 = *(void (__fastcall **)(_QWORD, __int64))(a2 + 120);
  LOBYTE(v3) = 0;
  *(_DWORD *)(a2 + 4) = 1;
  v4 = a2;
  if ( v2 && v2 != MmBadPointer )
    v2(*(_QWORD *)(a2 + 128), 2LL);
  if ( !*(_BYTE *)(v4 + 160) && *(int *)(a1 + 272) > 1 && *(int *)(a1 + 268) > 1 )
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(v4 + 48), 2u);
  v6 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(v4 + 96), 0LL);
  if ( v6 )
    IoCancelIrp(v6);
  v7 = *(PVOID *)(a1 + 80);
  v8 = (_UNICODE_STRING **)MmBadPointer;
  if ( v7 && v7 != MmBadPointer )
  {
    v3 = *(unsigned int *)(v4 + 12);
    v9 = (__int64)v7 + 312 * v3;
    if ( *(_BYTE *)(v9 + 252) )
      StopPollingLoop((__int64)v7 + 312 * v3, 1);
    CompleteAllPendingReadsForCollection(v9);
    HidpFreePowerEventIrp(v9);
    v8 = (_UNICODE_STRING **)MmBadPointer;
  }
  if ( !*(_BYTE *)(a1 + 516) )
  {
    v10 = *(_UNICODE_STRING **)(v4 + 56);
    if ( v10 && v10 != *v8 )
    {
      RtlFreeUnicodeString(v10);
      ExFreePoolWithTag(*(PVOID *)(v4 + 56), 0);
      v8 = (_UNICODE_STRING **)MmBadPointer;
      *(_QWORD *)(v4 + 56) = MmBadPointer;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * *(unsigned int *)(v4 + 12)) = *v8;
    ObfDereferenceObject(*(PVOID *)(v4 + 48));
    IoDeleteDevice(*(PDEVICE_OBJECT *)(v4 + 48));
  }
  LOBYTE(a2) = 4;
  return WPP_RECORDER_SF_qd(
           *(_QWORD *)(a1 + 592),
           a2,
           2,
           35,
           (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids,
           *(_QWORD *)(v4 + 48),
           v3);
}
