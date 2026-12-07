/*
 * XREFs of ?UpdatePnPDeviceInterfaceProperties@MonitorPnpState@DxgMonitor@@AEAAJXZ
 * Callers:
 *     ?RegisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJPEBU_UNICODE_STRING@@P6AJPEAX1@Z@Z
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall DxgMonitor::MonitorPnpState::UpdatePnPDeviceInterfaceProperties(DxgMonitor::MonitorPnpState *this)
{
  UNICODE_STRING *v2; // rdi
  NTSTATUS result; // eax
  NTSTATUS v4; // eax
  int v5; // ecx
  int v6; // [rsp+50h] [rbp+8h] BYREF
  char Data; // [rsp+58h] [rbp+10h] BYREF

  if ( !*((_QWORD *)this + 1) )
  {
    return STATUS_NOT_FOUND;
  }
  if ( !*((_BYTE *)this + 16) )
  {
    return STATUS_NOT_FOUND;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    return STATUS_NOT_FOUND;
  }
  v2 = (UNICODE_STRING *)((char *)this + 48);
  if ( !*((_WORD *)this + 24) )
  {
    return STATUS_NOT_FOUND;
  }
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, &Data);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  result = IoSetDeviceInterfacePropertyData(v2, &DEVPKEY_Monitor_AdapterLuid, 0, 0, 8u, 8u, &Data);
  if ( result >= 0 )
  {
    v4 = IoSetDeviceInterfacePropertyData(v2, &DEVPKEY_Monitor_TargetId, 0, 0, 7u, 4u, &v6);
    v5 = 0;
    if ( v4 < 0 )
    {
      return v4;
    }
    return v5;
  }
  return result;
}
