/*
 * XREFs of ?_HandleUsb4HRPnPNotification@USB4_HOSTROUTER_MGR@@CAJPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RemoveHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall USB4_HOSTROUTER_MGR::_HandleUsb4HRPnPNotification(
        char *NotificationStructure,
        USB4_HOSTROUTER_MGR *Context,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h]
  char v20; // [rsp+30h] [rbp-10h]

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 7062;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)NotificationStructure, &EventProfilerEnter, a3, 7062);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 7062);
  WdLogNewEntry5_WdTrace(v6, v5, v7);
  WdLogGlobalForLineNumber = 654;
  if ( !NotificationStructure || !Context )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 659;
    goto LABEL_26;
  }
  v8 = *(_QWORD *)(NotificationStructure + 20) - *(_QWORD *)&GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO.Data1;
  if ( !v8 )
  {
    v8 = *(_QWORD *)(NotificationStructure + 28) - *(_QWORD *)GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO.Data4;
  }
  if ( v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)(NotificationStructure + 20));
    WdLogGlobalForLineNumber = 667;
LABEL_26:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v18);
      }
    }
    return 3221225485LL;
  }
  v9 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v9 )
  {
    v9 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( !v9 )
  {
    v10 = USB4_HOSTROUTER_MGR::AddHostRouter(Context, *((const struct _UNICODE_STRING **)NotificationStructure + 5));
LABEL_19:
    v12 = v10;
    goto LABEL_21;
  }
  v11 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
  if ( !v11 )
  {
    v11 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
  }
  if ( !v11 )
  {
    v10 = USB4_HOSTROUTER_MGR::RemoveHostRouter(Context, *((const struct _UNICODE_STRING **)NotificationStructure + 5));
    goto LABEL_19;
  }
  v12 = -1073741811;
LABEL_21:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v18);
  }
  return v12;
}
