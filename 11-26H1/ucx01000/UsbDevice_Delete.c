/*
 * XREFs of UsbDevice_Delete @ 0x140013740
 * Callers:
 *     UsbDevice_Create @ 0x14000FC00 (UsbDevice_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x140004264 (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_Delete(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  KIRQL v5; // r12
  __int64 v6; // rbx
  ULONG_PTR v7; // rbx
  __int64 v8; // rax
  KSPIN_LOCK *v9; // rbx
  KIRQL v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int128 *i; // rax
  __int64 *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rsi
  KIRQL v17; // al
  int v19; // [rsp+30h] [rbp-30h]
  int v20; // [rsp+38h] [rbp-28h]
  __int128 v21; // [rsp+50h] [rbp-10h] BYREF

  v21 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14002C8C0);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 456));
  v6 = *(_QWORD *)(v3 + 464);
  if ( v6 != v3 + 464 )
  {
    v7 = v6 - 56;
    do
    {
      if ( *(_BYTE *)(v4 + 1017) || *(_BYTE *)(v7 + 138) )
        KeBugCheckEx(0x144u, 0x804uLL, v7, *(_QWORD *)(v7 + 8), 0LL);
      ObfDereferenceObjectWithTag(*(PVOID *)(v7 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
      v8 = *(_QWORD *)(v7 + 56);
      v7 = v8 - 56;
    }
    while ( v3 + 464 != v8 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 456), v5);
  v9 = (KSPIN_LOCK *)(v4 + 488);
  *(_BYTE *)(v3 + 418) = 1;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 488));
  v11 = *(_QWORD *)(v3 + 96);
  if ( v11 == v3 + 96 )
  {
    *((_QWORD *)&v21 + 1) = &v21;
    *(_QWORD *)&v21 = &v21;
  }
  else
  {
    v21 = *(_OWORD *)(v3 + 96);
    *(_QWORD *)(v11 + 8) = &v21;
    **((_QWORD **)&v21 + 1) = &v21;
    *(_QWORD *)(v3 + 104) = v3 + 96;
    *(_QWORD *)(v3 + 96) = v3 + 96;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 488), v10);
  v12 = v21 - 192;
  for ( i = (__int128 *)v21; ; i = (__int128 *)(v16 + 192) )
  {
    v15 = *(_QWORD *)i;
    v16 = *(_QWORD *)i - 192LL;
    if ( &v21 == i )
      break;
    if ( *(__int128 **)(v15 + 8) != i || (v14 = *(__int64 **)(v12 + 200), (__int128 *)*v14 != i) )
      __fastfail(3u);
    *v14 = v15;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v12 + 200) = 0LL;
    *(_QWORD *)i = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v12 + 288), 0xEBE30061);
    v12 = v16;
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
  {
    v20 = *(_DWORD *)(v3 + 284);
    v19 = *(_DWORD *)(v3 + 268);
    McTemplateK0pppqqQ6_EtwWriteTransfer(
      v15,
      (__int64)&UCX_ETW_EVENT_UCX_DEVICE_DELETE,
      0LL,
      *(_QWORD *)(*(_QWORD *)(v3 + 24) + 40LL),
      *(_QWORD *)(v3 + 32),
      *(_QWORD *)(v3 + 16),
      v19,
      v20,
      v3 + 292);
  }
  v17 = KeAcquireSpinLockRaiseToDpc(v9);
  *(_BYTE *)(v3 + 419) = 1;
  KeReleaseSpinLock(v9, v17);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a2);
}
