/*
 * XREFs of AllocDeviceResources @ 0x1C001F6A4
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C00055FC (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C0007C80 (memset.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001164C (TraceLoggingIntegerOverflow.c)
 *     HidpGetDeviceDescriptor @ 0x1C0020070 (HidpGetDeviceDescriptor.c)
 */

__int64 __fastcall AllocDeviceResources(__int64 a1)
{
  int DeviceDescriptor; // eax
  int v3; // edx
  NTSTATUS CollectionDescription; // edi
  ULONGLONG v5; // rdx
  unsigned int v6; // ebp
  PVOID PoolWithTag; // rax
  int v8; // edx
  PVOID v9; // rsi

  DeviceDescriptor = HidpGetDeviceDescriptor();
  CollectionDescription = DeviceDescriptor;
  if ( DeviceDescriptor < 0 )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 592),
      v3,
      2,
      11,
      (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids,
      DeviceDescriptor);
    *(_QWORD *)(a1 + 64) = MmBadPointer;
  }
  else
  {
    CollectionDescription = HidP_GetCollectionDescription(
                              *(PHIDP_REPORT_DESCRIPTOR *)(a1 + 64),
                              *(_DWORD *)(a1 + 72),
                              NonPagedPoolNx,
                              (PHIDP_DEVICE_DESC)(a1 + 88));
    if ( CollectionDescription >= 0 )
    {
      v5 = 312LL * *(unsigned int *)(a1 + 96);
      *(_BYTE *)(a1 + 152) = 1;
      if ( v5 > 0xFFFFFFFF )
      {
        CollectionDescription = -1073741675;
        *(_QWORD *)(a1 + 80) = MmBadPointer;
        TraceLoggingIntegerOverflow((const struct _TlgProvider_t *)a1, v5);
      }
      else
      {
        v6 = v5;
        CollectionDescription = 0;
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v5, 0x43646948u);
        v9 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, v6);
        *(_QWORD *)(a1 + 80) = v9;
        if ( !v9 )
        {
          CollectionDescription = -1073741670;
          *(_QWORD *)(a1 + 80) = MmBadPointer;
          LOBYTE(v8) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 592),
            v8,
            2,
            10,
            (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids,
            154);
        }
      }
    }
  }
  return (unsigned int)CollectionDescription;
}
