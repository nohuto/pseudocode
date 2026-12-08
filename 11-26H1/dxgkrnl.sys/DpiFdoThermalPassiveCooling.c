/*
 * XREFs of DpiFdoThermalPassiveCooling
 * Callers:
 *     DxgkHandleThermalCoolingDrtEscape
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiReleaseCoreSyncAccessSafe
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DpiFdoThermalPassiveCooling(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 RemlockSize; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)(a1 + 64);
  v5 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 64), DpiFdoThermalPassiveCooling, File, 1u, 0x20u);
  if ( v5 >= 0 )
  {
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v2 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v2);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v2 + 168), 1u);
    if ( (int)DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0) < 0 )
    {
      *(_BYTE *)(*(_QWORD *)(v2 + 5016) + 1LL) = 1;
    }
    else
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(RemlockSize) = a2;
        McTemplateK0pt_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &EventDpiFdoThermalPassiveCooling,
          v6,
          a1,
          RemlockSize);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v2 + 5016) + 56LL))(
        *(_QWORD *)(*(_QWORD *)(v2 + 5016) + 16LL),
        a2);
      DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v7);
    }
    *(_DWORD *)(*(_QWORD *)(v2 + 5016) + 4LL) = a2;
    if ( *(_BYTE *)(v2 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v2 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 168));
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 64), DpiFdoThermalPassiveCooling, 0x20u);
  }
  else
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 706;
  }
}
