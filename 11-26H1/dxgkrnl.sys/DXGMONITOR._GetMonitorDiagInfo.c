/*
 * XREFs of ?_GetMonitorDiagInfo@DXGMONITOR@@QEBAJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 * Callers:
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ?reset@?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::_GetMonitorDiagInfo(DXGMONITOR *this, struct _DXGK_DIAG_MONITOR_MGR_EXTRA_INFO *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  bool v5; // zf
  STRING v7; // [rsp+20h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-19h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+40h] [rbp-9h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp-1h] BYREF
  WCHAR v11[4]; // [rsp+58h] [rbp+Fh] BYREF
  __int16 v12; // [rsp+60h] [rbp+17h]
  WCHAR SourceString[4]; // [rsp+68h] [rbp+1Fh] BYREF
  WCHAR v14[16]; // [rsp+70h] [rbp+27h] BYREF

  *(_DWORD *)a2 = *((_DWORD *)this + 70);
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this + 27) + 160LL);
  if ( v4 )
  {
    (*v4)[3](v4, (__int64)&v9);
    v4 = v9;
  }
  else
  {
    v9 = 0LL;
  }
  *(_QWORD *)SourceString = 0LL;
  *(_QWORD *)v11 = 0LL;
  v12 = 0;
  memset(v14, 0, 28);
  if ( v4 )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 27) + 128LL) == 0LL;
    v10[1] = SourceString;
    v10[0] = 0x80000LL;
    *((_DWORD *)a2 + 1) = !v5;
    (*v4)[8](v4, (__int64)v10);
    DestinationString.Buffer = v11;
    *(_QWORD *)&DestinationString.Length = 655360LL;
    (*v9)[9](v9, (__int64)&DestinationString);
    v7.Buffer = (PCHAR)v14;
    *(_QWORD *)&v7.Length = 1835008LL;
    (*v9)[10](v9, (__int64)&v7);
  }
  *((_BYTE *)a2 + 8) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v7 = 0LL;
  RtlInitAnsiString(&v7, (PCSZ)a2 + 8);
  v7.MaximumLength = 4;
  RtlUnicodeStringToAnsiString(&v7, &DestinationString, 0);
  *((_BYTE *)a2 + 12) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, v11);
  v7 = 0LL;
  RtlInitAnsiString(&v7, (PCSZ)a2 + 12);
  v7.MaximumLength = 5;
  RtlUnicodeStringToAnsiString(&v7, &DestinationString, 0);
  *((_BYTE *)a2 + 17) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, v14);
  v7 = 0LL;
  RtlInitAnsiString(&v7, (PCSZ)a2 + 17);
  v7.MaximumLength = 14;
  RtlUnicodeStringToAnsiString(&v7, &DestinationString, 0);
  wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(&v9, 0LL);
  return 0LL;
}
