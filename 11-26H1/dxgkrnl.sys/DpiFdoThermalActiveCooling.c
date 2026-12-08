/*
 * XREFs of DpiFdoThermalActiveCooling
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

void __fastcall DpiFdoThermalActiveCooling(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rbx
  int v3; // esi
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 RemlockSize; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  v5 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 64), DpiFdoThermalActiveCooling, File, 1u, 0x20u);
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
      **(_BYTE **)(v2 + 5016) = 1;
    }
    else
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(RemlockSize) = v3;
        McTemplateK0pt_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &EventDpiFdoThermalActiveCooling,
          v7,
          a1,
          RemlockSize);
      }
      LOBYTE(v6) = v3;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v2 + 5016) + 48LL))(
        *(_QWORD *)(*(_QWORD *)(v2 + 5016) + 16LL),
        v6);
      DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v8);
    }
    *(_BYTE *)(*(_QWORD *)(v2 + 5016) + 2LL) = v3;
    if ( *(_BYTE *)(v2 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v2 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 168));
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 64), DpiFdoThermalActiveCooling, 0x20u);
  }
  else
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 602;
  }
}
