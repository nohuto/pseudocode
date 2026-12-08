/*
 * XREFs of RaidUnitGetDeviceParameters
 * Callers:
 *     RaUnitStartDeviceIrp
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidAllocatePool
 *     StorpInitRegistryWatch
 *     StorpWatchForRegistryChanges
 *     WPP_SF_q
 *     WPP_SF_qddd
 */

int __fastcall RaidUnitGetDeviceParameters(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rsi
  int v4; // eax
  _DWORD *v5; // r14
  _DWORD *v6; // r15
  int v7; // eax
  _DEVICE_OBJECT *v8; // rcx
  __int64 Pool; // rax
  __int64 v10; // rdi
  PVOID Environment; // [rsp+20h] [rbp-E0h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-70h] BYREF
  int v18; // [rsp+D0h] [rbp-30h]
  const wchar_t *v19; // [rsp+D8h] [rbp-28h]
  __int64 v20; // [rsp+E0h] [rbp-20h]
  int v21; // [rsp+E8h] [rbp-18h]
  __int64 v22; // [rsp+F0h] [rbp-10h]
  int v23; // [rsp+F8h] [rbp-8h]
  int v24; // [rsp+108h] [rbp+8h]
  const wchar_t *v25; // [rsp+110h] [rbp+10h]
  __int64 v26; // [rsp+118h] [rbp+18h]
  int v27; // [rsp+120h] [rbp+20h]
  __int64 v28; // [rsp+128h] [rbp+28h]
  int v29; // [rsp+130h] [rbp+30h]
  int v30; // [rsp+140h] [rbp+40h]
  const wchar_t *v31; // [rsp+148h] [rbp+48h]
  __int64 v32; // [rsp+150h] [rbp+50h]
  int v33; // [rsp+158h] [rbp+58h]
  __int64 v34; // [rsp+160h] [rbp+60h]
  int v35; // [rsp+168h] [rbp+68h]
  int v36; // [rsp+178h] [rbp+78h]
  const wchar_t *v37; // [rsp+180h] [rbp+80h]
  __int64 v38; // [rsp+188h] [rbp+88h]
  int v39; // [rsp+190h] [rbp+90h]
  __int64 v40; // [rsp+198h] [rbp+98h]
  int v41; // [rsp+1A0h] [rbp+A0h]
  int v42; // [rsp+1B0h] [rbp+B0h]
  const wchar_t *v43; // [rsp+1B8h] [rbp+B8h]
  __int64 v44; // [rsp+1C0h] [rbp+C0h]
  int v45; // [rsp+1C8h] [rbp+C8h]
  __int64 v46; // [rsp+1D0h] [rbp+D0h]
  int v47; // [rsp+1D8h] [rbp+D8h]

  DeviceRegKey = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeyHandle = 0LL;
  DestinationString = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x46u, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
  }
  v2 = *(_QWORD *)(a1 + 24);
  v3 = (_DWORD *)(a1 + 1928);
  *(_DWORD *)(a1 + 1928) = 20;
  v4 = *(_DWORD *)(v2 + 5732);
  if ( v4 )
  {
    *v3 = v4;
  }
  v5 = (_DWORD *)(a1 + 1932);
  v6 = (_DWORD *)(a1 + 1936);
  *(_DWORD *)(a1 + 1932) = 25;
  *(_DWORD *)(a1 + 1936) = 250;
  v7 = *(_DWORD *)(v2 + 5736);
  if ( v7 )
  {
    *v6 = v7;
  }
  v8 = *(_DEVICE_OBJECT **)(a1 + 8);
  *(_DWORD *)(a1 + 1940) = 0;
  *(_DWORD *)(a1 + 1948) = -1;
  LODWORD(Pool) = IoOpenDeviceRegistryKey(v8, 1u, 0x20019u, &DeviceRegKey);
  if ( (int)Pool >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Storport");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(Pool) = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( (int)Pool >= 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x47u, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
      }
      memset_0(&QueryTable, 0, 0x188uLL);
      QueryTable.EntryContext = (void *)(a1 + 1932);
      QueryTable.DefaultType = 67108868;
      QueryTable.Flags = 288;
      QueryTable.DefaultLength = 4;
      QueryTable.Name = L"QueueFullWaitIoPercentage";
      v18 = 288;
      v19 = L"BusyPauseTime";
      v25 = L"BusyRetryCount";
      v31 = L"EnableLogoETW";
      v37 = L"DisableIdlePowerManagement";
      v38 = a1 + 1944;
      v40 = a1 + 1944;
      v21 = 67108868;
      v23 = 4;
      v24 = 288;
      v27 = 67108868;
      v29 = 4;
      v30 = 288;
      v33 = 67108868;
      v35 = 4;
      v36 = 288;
      v39 = 67108868;
      v41 = 4;
      v42 = 288;
      v45 = 67108868;
      v47 = 4;
      v43 = L"MinimumIdleTimeoutInMS";
      QueryTable.DefaultData = (void *)(a1 + 1932);
      v20 = a1 + 1936;
      v22 = a1 + 1936;
      v26 = a1 + 1928;
      v28 = a1 + 1928;
      v32 = a1 + 1940;
      v34 = a1 + 1940;
      v44 = a1 + 1948;
      v46 = a1 + 1948;
      RtlQueryRegistryValuesEx(0x40000000u, (PCWSTR)KeyHandle, &QueryTable, 0LL, 0LL);
      if ( *v5 > 0x64u )
      {
        *v5 = 25;
      }
      if ( EnableRegistryWatch && !*(_QWORD *)(a1 + 3576) )
      {
        Pool = (__int64)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x57526152u, 0LL);
        v10 = Pool;
        if ( !Pool )
        {
          goto LABEL_25;
        }
        *(_QWORD *)Pool = a1;
        *(_QWORD *)(Pool + 8) = RaidUnitUpdateDynamicRegistrySettings;
        StorpInitRegistryWatch((__int64)KeyHandle, Pool);
        StorpWatchForRegistryChanges(v10);
        *(_QWORD *)(a1 + 3576) = v10;
        KeyHandle = 0LL;
      }
      Pool = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        LODWORD(Pool) = WPP_GLOBAL_Control->Flags[0];
        if ( (Pool & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(Environment) = *v3;
          LODWORD(Pool) = WPP_SF_qddd(
                            WPP_GLOBAL_Control->Logger,
                            0x48u,
                            (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
                            a1,
                            Environment,
                            *v6,
                            *v5);
        }
      }
    }
  }
LABEL_25:
  if ( DeviceRegKey )
  {
    LODWORD(Pool) = ZwClose(DeviceRegKey);
  }
  if ( KeyHandle )
  {
    LODWORD(Pool) = ZwClose(KeyHandle);
  }
  return Pool;
}
