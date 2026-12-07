/*
 * XREFs of ?_RetrieveMonitorOrientationFromAcpi@DXGMONITOR@@AEAAJXZ
 * Callers:
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 * Callees:
 *     ?_ValidateMonitorOrientation@DXGMONITOR@@AEAAEK@Z
 */

__int64 __fastcall DXGMONITOR::_RetrieveMonitorOrientationFromAcpi(DXGMONITOR *this)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  NTSTATUS DevicePropertyData; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // rdi
  unsigned int Data; // [rsp+60h] [rbp+20h] BYREF
  ULONG RequiredSize; // [rsp+68h] [rbp+28h] BYREF
  ULONG Type; // [rsp+70h] [rbp+30h] BYREF

  Data = *((_DWORD *)this + 76);
  v2 = 1LL;
  v3 = *((_QWORD *)this + 25);
  RequiredSize = 0;
  Type = 0;
  if ( !*(_BYTE *)(v3 + 16) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1271;
  }
  if ( *((_DWORD *)this + 77) != *((_DWORD *)this + 76) )
  {
    return 0LL;
  }
  DevicePropertyData = IoGetDevicePropertyData(
                         *(PDEVICE_OBJECT *)(*((_QWORD *)this + 25) + 8LL),
                         &DEVPKEY_Device_PanelRotationZ,
                         0,
                         0,
                         4u,
                         &Data,
                         &RequiredSize,
                         &Type);
  v9 = DevicePropertyData;
  if ( DevicePropertyData == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v7, v6, v8) + 24) = this;
    WdLogGlobalForLineNumber = 1297;
    return 0LL;
  }
  if ( DevicePropertyData < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, DevicePropertyData);
    WdLogGlobalForLineNumber = 1303;
    return v9;
  }
  if ( RequiredSize != 4 || Type != 7 )
  {
    v9 = -1073741823;
    WdLogSingleEntry4(2LL, Type, RequiredSize, (__int64)this, -1073741823LL);
    WdLogGlobalForLineNumber = 1315;
    return v9;
  }
  if ( !Data )
  {
    LODWORD(v10) = 0;
    v2 = 0LL;
LABEL_21:
    Data = v10;
    goto LABEL_22;
  }
  if ( Data != 90 )
  {
    if ( Data == 180 )
    {
      v10 = 2LL;
    }
    else
    {
      if ( Data != 270 )
      {
        v9 = -1073741823;
        WdLogSingleEntry3(2LL, Data, (__int64)this, -1073741823LL);
        WdLogGlobalForLineNumber = 1339;
        return v9;
      }
      v10 = 3LL;
    }
    v2 = v10;
    goto LABEL_21;
  }
  LODWORD(v10) = 1;
  Data = 1;
LABEL_22:
  if ( DXGMONITOR::_ValidateMonitorOrientation(this) )
  {
    *((_DWORD *)this + 77) = v10;
    *((_DWORD *)this + 78) = v10;
    return 0LL;
  }
  v9 = -1073741823;
  WdLogSingleEntry3(2LL, v2, (__int64)this, -1073741823LL);
  WdLogGlobalForLineNumber = 1353;
  return v9;
}
