/*
 * XREFs of Etw_UcxDeviceRundown @ 0x140004010
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x140004734 (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x140004264 (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x14000B02C (McTemplateK0ppz_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memmove @ 0x140024900 (memmove.c)
 */

void __fastcall Etw_UcxDeviceRundown(int a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rbp
  _WORD *v5; // rbx
  __int64 v6; // rdi
  KIRQL v7; // r15
  __int64 v8; // rdx
  int v9; // ecx
  _WORD *Pool2; // rax
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 2) != 0 )
  {
    v3 = *(_QWORD *)(a2 + 16);
    v4 = 0LL;
    v5 = 0LL;
    DestinationString = 0LL;
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v3,
           off_14002C938);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 344));
    if ( *(_BYTE *)(v6 + 376) )
    {
      v8 = *(_QWORD *)(v6 + 384);
      if ( v8 )
      {
        v4 = *(_QWORD *)(v6 + 384);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
          WdfDriverGlobals,
          v8,
          Etw_UcxDeviceRundown,
          749LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 344), v7);
    if ( v4 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        v4,
        &DestinationString);
      Pool2 = (_WORD *)ExAllocatePool2(64LL, DestinationString.Length + 2LL, 1145260117LL);
      v5 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, DestinationString.Buffer, DestinationString.Length);
        v5[(unsigned __int64)DestinationString.Length >> 1] = 0;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v4,
        Etw_UcxDeviceRundown,
        776LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
    }
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      McTemplateK0ppz_EtwWriteTransfer(
        v9,
        (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_ROOTHUB_INFORMATION,
        a1,
        *(_QWORD *)(*(_QWORD *)(v6 + 176) + 40LL),
        *(_QWORD *)(v6 + 8),
        (__int64)v5);
    if ( v5 )
      ExFreePoolWithTag(v5, 0x44434855u);
  }
  else if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
  {
    McTemplateK0pppqqQ6_EtwWriteTransfer(
      a1,
      (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_DEVICE_INFORMATION,
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 24) + 40LL),
      *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 16),
      *(_DWORD *)(a2 + 268),
      *(_DWORD *)(a2 + 284),
      a2 + 292);
  }
}
