/*
 * XREFs of DpiCleanup
 * Callers:
 *     DpiDriverUnload
 *     DpiUnInitialize
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiDxgkDdiUnload
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall DpiCleanup(_DRIVER_OBJECT *ClientIdentificationAddress, char a2, __int64 a3)
{
  _DWORD *DriverObjectExtension; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventEnterDpiDriverUnload,
      a3,
      ClientIdentificationAddress);
  }
  DriverObjectExtension = IoGetDriverObjectExtension(ClientIdentificationAddress, ClientIdentificationAddress);
  v6 = (__int64)DriverObjectExtension;
  if ( DriverObjectExtension && DriverObjectExtension[4] == 1953656900 && DriverObjectExtension[5] == 1 )
  {
    AcquireMiniportListMutex();
    v7 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v8 = *(_QWORD **)(v6 + 8), *v8 != v6) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    ReleaseMiniportListMutex();
    if ( a2 )
    {
      DpiDxgkDdiUnload(v6, v9, v10);
    }
    RtlFreeUnicodeString((PUNICODE_STRING)(v6 + 40));
  }
  else
  {
    WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3223;
  }
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &EventEnterDpiDriverUnload,
        v11,
        ClientIdentificationAddress);
    }
  }
}
