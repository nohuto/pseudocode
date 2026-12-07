/*
 * XREFs of ?DxgCreateLiveDumpWithDriverBlob@@YAJPEAU_DEVICE_OBJECT@@K_K111PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 * Callers:
 *     ?CreateMiniportBlackboxLiveDump@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAJXZ
 *     DpiAddDevice
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DxgkAddDiagnosticInfoIntoReport@@YAJPEAU_WD_DEBUG_REPORT@@PEAU_DEVICE_OBJECT@@PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgUnicodeStringFromCharBuffer@@YAJAEAU_UNICODE_STRING@@PEADG@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pzzzq_EtwWriteTransfer
 */

__int64 __fastcall DxgCreateLiveDumpWithDriverBlob(
        struct _DEVICE_OBJECT *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        struct _DXGKARG_COLLECTDIAGNOSTICINFO *a7)
{
  __int64 v11; // r8
  __int64 v12; // rcx
  struct _DEVICE_OBJECT *v13; // rcx
  struct _WD_DEBUG_REPORT *v14; // rax
  __int64 v15; // rdi
  int v17; // ebx
  __int64 v18; // [rsp+30h] [rbp-48h]
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-18h] BYREF

  if ( bTracingEnabled && a7 )
  {
    UnicodeString = 0LL;
    DestinationString = 0LL;
    DxgUnicodeStringFromCharBuffer(&UnicodeString, (char *)a7 + 12, 0x40u);
    DxgUnicodeStringFromCharBuffer(&DestinationString, (char *)a7 + 76, 0x80u);
    v12 = (unsigned int)(*((_DWORD *)a7 + 2) - 1);
    if ( *((_DWORD *)a7 + 2) == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0pzzzq_EtwWriteTransfer(
          v12,
          &AddDeviceFailed,
          v11,
          a1,
          L"Add Device Failed",
          UnicodeString.Buffer,
          DestinationString.Buffer,
          a4);
      }
    }
    else if ( *((_DWORD *)a7 + 2) == 2 && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
    {
      McTemplateK0pzzzq_EtwWriteTransfer(
        v12,
        &StartDeviceFailed,
        v11,
        a1,
        L"Start Device Failed",
        UnicodeString.Buffer,
        DestinationString.Buffer,
        a4);
    }
    if ( UnicodeString.Buffer )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
    if ( DestinationString.Buffer )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
  }
  v13 = a1;
  LOBYTE(v18) = 0;
  if ( *((_DWORD *)a7 + 2) != 3 )
  {
    v13 = 0LL;
  }
  v14 = (struct _WD_DEBUG_REPORT *)WdDbgReportCreate((__int64)v13, a2, a3, a4, a5, a6, v18);
  v15 = (__int64)v14;
  if ( v14 )
  {
    v17 = DxgkAddDiagnosticInfoIntoReport(v14, a1, a7);
    if ( v17 < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 11634;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkAddDiagnosticInfoIntoReport failed to add all information while building live dump",
        11634LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v17 = -1073741823;
    }
    WdDbgReportComplete(v15);
    return (unsigned int)v17;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11622;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"WdDbgReportCreate failed", 11622LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225473LL;
  }
}
