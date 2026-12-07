/*
 * XREFs of DpiPdoGetDeviceContainerIdFromDescriptor
 * Callers:
 *     DpiPdoAddPdo
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetMonitorEldInformation@DXGMONITOR@@QEBAJPEAU_MONITOR_PACKED_ELD_INFORMATION@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?MonitorGetContainerIDFromDescriptor@@YAJPEAXIPEAU_GUID@@@Z
 *     __security_check_cookie
 *     DpiDxgkDdiGetChildContainerId
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 *     memcmp
 */

__int64 __fastcall DpiPdoGetDeviceContainerIdFromDescriptor(__int64 a1)
{
  __int64 v1; // r14
  char v2; // r15
  __int64 ChildContainerId; // rbx
  _QWORD *v5; // r13
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rax
  NTSTATUS v13; // eax
  const GUID *p_Buf1; // rcx
  NTSTATUS v15; // eax
  DXGMONITOR *v17[3]; // [rsp+30h] [rbp-49h] BYREF
  GUID Buf2; // [rsp+48h] [rbp-31h] BYREF
  __int64 Buffer; // [rsp+58h] [rbp-21h] BYREF
  int v20; // [rsp+60h] [rbp-19h]
  GUID Buf1; // [rsp+68h] [rbp-11h] BYREF
  __int128 v22; // [rsp+78h] [rbp-1h]

  v1 = *(_QWORD *)(a1 + 64);
  Buffer = 0LL;
  Buf2 = 0LL;
  v20 = 0;
  v2 = 0;
  Buf1 = 0LL;
  LODWORD(ChildContainerId) = -1073741637;
  v22 = 0LL;
  v5 = *(_QWORD **)(*(_QWORD *)(v1 + 32) + 64LL);
  v6 = v5[5];
  if ( *(_DWORD *)(v1 + 496) == 1 )
  {
    if ( IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*(_QWORD *)(v1 + 936) + 4LL)) )
    {
      return (unsigned int)ChildContainerId;
    }
    v10 = *(unsigned int *)(v1 + 504);
    v11 = v5[504];
    v12 = WdLogNewEntry5_WdTrace(v8, v7, v9);
    *(_QWORD *)(v12 + 24) = v10;
    *(_QWORD *)(v12 + 32) = v11;
    WdLogGlobalForLineNumber = 4438;
    if ( !v11 || (_DWORD)v10 == -1 )
    {
      LODWORD(ChildContainerId) = -1073741811;
      return (unsigned int)ChildContainerId;
    }
    MONITOR_MGR::AcquireMonitorShared(v17, v11, v10, 1);
    if ( !v17[0] )
    {
      LODWORD(ChildContainerId) = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 4450;
      CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v17);
      return (unsigned int)ChildContainerId;
    }
    LODWORD(ChildContainerId) = DXGMONITOR::_GetMonitorEldInformation(
                                  v17[0],
                                  (struct _MONITOR_PACKED_ELD_INFORMATION *)&Buffer);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v17);
    if ( (int)ChildContainerId < 0 )
    {
      return (unsigned int)ChildContainerId;
    }
    LODWORD(ChildContainerId) = MonitorGetContainerIDFromDescriptor(v5[504], *(_DWORD *)(v1 + 504), &Buf2);
    if ( (int)ChildContainerId < 0 )
    {
      v13 = RtlGenerateClass5Guid(&GUID_DISPLAY_CONTAINER_ID_NAMESPACE, &Buffer, 0xCu, &Buf2);
      LODWORD(ChildContainerId) = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), v13);
        WdLogGlobalForLineNumber = 3473;
        return (unsigned int)ChildContainerId;
      }
    }
    else
    {
      v2 = 1;
    }
    Buf1 = Buf2;
    *(_QWORD *)&v22 = Buffer;
    DWORD2(v22) = v20;
  }
  if ( *(_DWORD *)(v6 + 28) < 0x3005u || !*(_QWORD *)(v6 + 768) )
  {
    goto LABEL_16;
  }
  KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v1 + 936) + 72LL), Executive, 0, 0, 0LL);
  DxgkAcquireAdapterDdiSync(v5[504], 1);
  ChildContainerId = (int)DpiDxgkDdiGetChildContainerId(
                            v6,
                            v5[6],
                            *(unsigned int *)(*(_QWORD *)(v1 + 936) + 24LL),
                            (__int64)&Buf1);
  DxgkReleaseAdapterDdiSync((DXGADAPTER *)v5[504]);
  KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v1 + 936) + 72LL), 0);
  if ( (_DWORD)ChildContainerId == -1071841279 )
  {
    if ( *(_DWORD *)(v1 + 496) == 1 )
    {
      WdLogSingleEntry1(4LL, a1);
      LODWORD(ChildContainerId) = 0;
      Buf1 = Buf2;
      WdLogGlobalForLineNumber = 3525;
LABEL_16:
      if ( v2 && memcmp(&Buf1, &Buf2, 0x10uLL) )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), (int)ChildContainerId);
        WdLogGlobalForLineNumber = 3551;
        WdLogSingleEntry4(
          2LL,
          *(__int64 *)&Buf2.Data1,
          *(__int64 *)Buf2.Data4,
          *(__int64 *)&Buf1.Data1,
          *(__int64 *)Buf1.Data4);
        Buf1 = Buf2;
        WdLogGlobalForLineNumber = 3557;
      }
      goto LABEL_19;
    }
  }
  else if ( (int)ChildContainerId >= 0 )
  {
    goto LABEL_16;
  }
  WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), ChildContainerId);
  WdLogGlobalForLineNumber = 3536;
LABEL_19:
  if ( (int)ChildContainerId >= 0 || v2 )
  {
    if ( !memcmp(&Buf1, &GUID_NULL, 0x10uLL) )
    {
      LODWORD(ChildContainerId) = -1073741823;
      WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), -1073741823LL);
      WdLogGlobalForLineNumber = 3576;
    }
    else
    {
      p_Buf1 = &Buf1;
      if ( v2 )
      {
        p_Buf1 = &Buf2;
      }
      v15 = RtlStringFromGUID(p_Buf1, (PUNICODE_STRING)(v1 + 960));
      LODWORD(ChildContainerId) = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v6 + 768), v15);
        WdLogGlobalForLineNumber = 3588;
      }
    }
  }
  return (unsigned int)ChildContainerId;
}
