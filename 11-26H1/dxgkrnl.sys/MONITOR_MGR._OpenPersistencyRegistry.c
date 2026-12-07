/*
 * XREFs of ?_OpenPersistencyRegistry@MONITOR_MGR@@AEBAJKPEAPEAX@Z
 * Callers:
 *     ?_AddTargetIntoPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 *     ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DeleteTargetFromPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 * Callees:
 *     ?DxgkCreateRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall MONITOR_MGR::_OpenPersistencyRegistry(MONITOR_MGR *this, ACCESS_MASK a2, void **a3)
{
  __int64 v6; // rax
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // r15
  __int64 v8; // rbx
  HANDLE v9; // r8
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  NTSTATUS v15; // eax
  HANDLE DeviceRegKey; // [rsp+20h] [rbp-50h] BYREF
  struct _UNICODE_STRING v18; // [rsp+28h] [rbp-48h] BYREF
  __int128 v19; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v20[22]; // [rsp+48h] [rbp-28h]

  if ( a2 != 131097 && a2 != 131078 && a2 != 983103 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3937;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3938;
  }
  v6 = *((_QWORD *)this + 3);
  DeviceRegKey = 0LL;
  if ( !*(_QWORD *)(v6 + 16) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3946;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 216LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3947;
  }
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL)
                                                                           + 216LL));
  if ( !DeviceAttachmentBaseRef )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3950;
  }
  v8 = IoOpenDeviceRegistryKey(DeviceAttachmentBaseRef, 1u, a2, &DeviceRegKey);
  ObfDereferenceObject(DeviceAttachmentBaseRef);
  if ( (int)v8 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)this + 3) + 16LL), v8);
    WdLogGlobalForLineNumber = 4021;
  }
  else
  {
    v9 = DeviceRegKey;
    if ( !DeviceRegKey )
    {
      WdLogSingleEntry0(1LL);
      v9 = DeviceRegKey;
      WdLogGlobalForLineNumber = 3958;
    }
    v19 = *(_OWORD *)L"MonitorPersistency";
    *(_QWORD *)&v18.Length = 2490404LL;
    *(_OWORD *)v20 = *(_OWORD *)L"ersistency";
    v18.Buffer = (wchar_t *)&v19;
    *(_QWORD *)&v20[14] = *(_QWORD *)L"ncy";
    *a3 = 0LL;
    v10 = DxgkOpenRegistrySubkey(a3, a2, v9, &v18);
    LODWORD(v8) = v10;
    if ( v10 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( a2 == 131078 || a2 == 983103 )
      {
        v15 = DxgkCreateRegistrySubkey(a3, a2, DeviceRegKey, &v18);
        LODWORD(v8) = v15;
        if ( v15 < 0 )
        {
          WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)this + 3) + 16LL), v15);
          WdLogGlobalForLineNumber = 3986;
        }
      }
      else
      {
        v14 = WdLogNewEntry5_WdTrace(v12, v11, v13);
        *(_QWORD *)(v14 + 24) = *(_QWORD *)(*((_QWORD *)this + 3) + 16LL);
        *(_QWORD *)(v14 + 32) = -1073741772LL;
        WdLogGlobalForLineNumber = 3996;
      }
    }
    else if ( v10 >= 0 )
    {
      if ( !*a3 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4008;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)this + 3) + 16LL), v10);
      WdLogGlobalForLineNumber = 4004;
    }
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v8;
}
