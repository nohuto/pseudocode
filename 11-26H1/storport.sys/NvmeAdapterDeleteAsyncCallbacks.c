/*
 * XREFs of NvmeAdapterDeleteAsyncCallbacks
 * Callers:
 *     NvmeAdapterReleaseResources
 *     NvmeAdapterStopDeviceIrp
 * Callees:
 *     NvmeAdapterDisConnectMSIInterrupt
 *     NvmeAdapterDisConnectNonMSIInterrupt
 */

void __fastcall NvmeAdapterDeleteAsyncCallbacks(_QWORD *a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  int v8; // eax

  if ( (a1[18] & 0x800LL) != 0 )
  {
    NvmeAdapterDisConnectMSIInterrupt((__int64)a1);
    v2 = a1[75];
    a1[18] &= ~0x800uLL;
    *(_QWORD *)(v2 + 120) = 0LL;
  }
  else
  {
    v3 = (_QWORD *)a1[75];
    if ( v3 && *v3 )
    {
      NvmeAdapterDisConnectNonMSIInterrupt((__int64)a1);
    }
  }
  v4 = *(void **)(a1[20] + 280LL);
  if ( v4 )
  {
    PoUnregisterPowerSettingCallback(v4);
    *(_QWORD *)(a1[20] + 280LL) = 0LL;
  }
  if ( *(_QWORD *)(a1[20] + 288LL) )
  {
    PoUnregisterCoalescingCallback();
    *(_QWORD *)(a1[20] + 288LL) = 0LL;
  }
  v5 = *(void **)(a1[20] + 296LL);
  if ( v5 )
  {
    PoUnregisterPowerSettingCallback(v5);
    *(_QWORD *)(a1[20] + 296LL) = 0LL;
  }
  v6 = *(void **)(a1[20] + 304LL);
  if ( v6 )
  {
    PoUnregisterPowerSettingCallback(v6);
    *(_QWORD *)(a1[20] + 304LL) = 0LL;
  }
  v7 = a1[20];
  v8 = *(_DWORD *)(v7 + 176);
  if ( (v8 & 0x10000) != 0 )
  {
    *(_DWORD *)(v7 + 176) = v8 & 0xFFFEFFFF;
    IoSetDeviceInterfaceState((PUNICODE_STRING)(a1[20] + 320LL), 0);
    RtlFreeUnicodeString((PUNICODE_STRING)(a1[20] + 320LL));
  }
}
