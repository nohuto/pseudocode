/*
 * XREFs of ??0DXGSESSIONDATA@@QEAA@K@Z
 * Callers:
 *     ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 * Callees:
 *     ??0OUTPUTDUPL_SESSION_MGR@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GOUTPUTDUPL_SESSION_MGR@@QEAAPEAXI@Z
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@OUTPUTDUPL_SESSION_MGR@@QEAAJXZ
 *     _guard_dispatch_icall
 *     CreateTokenManagerSessionGlobal
 *     DxgkLogInternalTriageEvent
 *     memset
 */

DXGSESSIONDATA *__fastcall DXGSESSIONDATA::DXGSESSIONDATA(DXGSESSIONDATA *this, unsigned int a2)
{
  CTokenManager **v2; // r15
  char *v3; // r13
  __int64 v5; // r12
  HANDLE **v6; // rcx
  OUTPUTDUPL_SESSION_MGR *v7; // rax
  OUTPUTDUPL_SESSION_MGR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  OUTPUTDUPL_SESSION_MGR *v11; // rcx
  bool v12; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // r14
  __int64 (__fastcall *v19)(_DWORD *); // rax
  int v20; // eax
  __int64 v21; // rbx
  __int64 (*v22)(void); // rax
  __int64 (*v23)(void); // rax
  struct DXGPROCESS *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  void *CurrentProcess; // rax
  _EJOB *ProcessServerSilo; // rax
  BOOLEAN IsHostSilo; // al
  _EJOB *HostSilo; // rax
  _EJOB *v31; // rdi
  NTSTATUS v32; // ebx
  _KEVENT *v33; // rax
  ULONG Type; // [rsp+50h] [rbp-B0h] BYREF
  int Data; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE EventHandle; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v38[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *v39; // [rsp+68h] [rbp-98h]
  _RTL_QUERY_REGISTRY_TABLE v40; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  __int128 v44; // [rsp+C0h] [rbp-40h]
  __int128 v45; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  __int128 v51; // [rsp+140h] [rbp+40h]
  __int128 v52; // [rsp+150h] [rbp+50h]
  int v53; // [rsp+1B0h] [rbp+B0h] BYREF
  char v54; // [rsp+1B8h] [rbp+B8h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+1C0h] [rbp+C0h] BYREF
  ULONG ResultDataSize; // [rsp+1C8h] [rbp+C8h] BYREF

  *((_DWORD *)this + 14) = 77;
  *((_QWORD *)this + 3) = 0LL;
  v2 = (CTokenManager **)((char *)this + 18752);
  *((_QWORD *)this + 4) = 0LL;
  v3 = (char *)this + 18792;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 4624) = 0;
  *((_WORD *)this + 9250) = 0;
  *((_DWORD *)this + 4660) = 0;
  *((_QWORD *)this + 2331) = 0LL;
  *((_QWORD *)this + 2340) = 0LL;
  *((_QWORD *)this + 2341) = 0LL;
  *((_QWORD *)this + 2345) = 0LL;
  *((_DWORD *)this + 4694) = 4;
  *((_QWORD *)this + 2348) = (char *)this + 18792;
  v5 = a2;
  *(_DWORD *)this = a2;
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 18503) = 0;
  *((_QWORD *)this + 2317) = 0LL;
  *((_QWORD *)this + 2318) = 0LL;
  *((_QWORD *)this + 2319) = 0LL;
  *((_QWORD *)this + 2320) = 0LL;
  *((_DWORD *)this + 4632) = 0;
  *((_DWORD *)this + 4642) = 0;
  *((_DWORD *)this + 4643) = 60;
  *((_DWORD *)this + 4644) = 61;
  *((_QWORD *)this + 2335) = 0LL;
  *((_QWORD *)this + 2336) = 0LL;
  *((_QWORD *)this + 2337) = 0LL;
  *((_DWORD *)this + 4678) = 1;
  *((_DWORD *)this + 4676) = 0;
  *((_DWORD *)this + 4677) = 81;
  *((_QWORD *)this + 2346) = 0LL;
  *((_QWORD *)this + 2366) = 0LL;
  *((_QWORD *)this + 2367) = 0LL;
  *((_QWORD *)this + 2344) = 0LL;
  *((_QWORD *)this + 2368) = 0LL;
  *((_DWORD *)this + 4738) = 0;
  *((_DWORD *)this + 4739) = -1;
  *((_DWORD *)this + 4740) = 71;
  *((_DWORD *)this + 4742) = 0;
  *((_QWORD *)this + 2372) = 0LL;
  *((_QWORD *)this + 2373) = 0LL;
  *((_WORD *)this + 9496) = 0;
  *((_QWORD *)this + 2375) = 0LL;
  *((_QWORD *)this + 2376) = 0LL;
  *((_DWORD *)this + 4754) = 0;
  *((_DWORD *)this + 4755) = 1;
  *((_DWORD *)this + 4756) = -1;
  v6 = (HANDLE **)((char *)this + 19032);
  *v6 = 0LL;
  DispBrokerClientReference::Assign(v6, 0LL);
  *((_QWORD *)this + 2381) = 0LL;
  *((_QWORD *)this + 2382) = 0LL;
  *((_QWORD *)this + 2383) = 0LL;
  *((_DWORD *)this + 4768) = 0;
  *((_DWORD *)this + 4769) = -1;
  *((_DWORD *)this + 4770) = 1;
  *((_QWORD *)this + 2386) = 0LL;
  *((_QWORD *)this + 2387) = 0LL;
  *((_BYTE *)this + 19104) = 0;
  *((_QWORD *)this + 2391) = 0LL;
  *((_QWORD *)this + 2392) = 0LL;
  *((_QWORD *)this + 2393) = 0LL;
  *((_DWORD *)this + 4788) = 0;
  *((_DWORD *)this + 4789) = -1;
  *((_DWORD *)this + 4790) = 1;
  *((_QWORD *)this + 2396) = 0LL;
  *((_DWORD *)this + 4794) = 0;
  *((_DWORD *)this + 4795) = 1;
  *((_QWORD *)this + 2398) = 0LL;
  *((_QWORD *)this + 2400) = 0LL;
  *((_QWORD *)this + 2401) = 0LL;
  *((_QWORD *)this + 2402) = 0LL;
  *((_DWORD *)this + 4806) = 0;
  *((_DWORD *)this + 4807) = -1;
  *((_DWORD *)this + 4808) = 1;
  *((_QWORD *)this + 2408) = 0LL;
  *((_QWORD *)this + 2409) = 0LL;
  *((_DWORD *)this + 4820) = 0;
  *((_DWORD *)this + 4821) = 63;
  *((_DWORD *)this + 4822) = 67;
  ProductType = 0;
  v7 = (OUTPUTDUPL_SESSION_MGR *)operator new(0x208uLL, 0x674D444Fu, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v8 = OUTPUTDUPL_SESSION_MGR::OUTPUTDUPL_SESSION_MGR(v7);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 1) = v8;
  if ( v8 && (int)OUTPUTDUPL_SESSION_MGR::Initialize(v8) < 0 )
  {
    v11 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)this + 1);
    if ( v11 )
    {
      OUTPUTDUPL_SESSION_MGR::`scalar deleting destructor'(v11, v9, v10);
    }
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_QWORD *)this + 2324) = (char *)this + 18584;
  *((_QWORD *)this + 2323) = (char *)this + 18584;
  *((_QWORD *)this + 2326) = (char *)this + 18600;
  *((_QWORD *)this + 2325) = (char *)this + 18600;
  *((_QWORD *)this + 2328) = (char *)this + 18616;
  *((_QWORD *)this + 2327) = (char *)this + 18616;
  RtlGetNtProductType(&ProductType);
  RtlGetSuiteMask();
  v12 = 1;
  if ( ProductType == NtProductServer )
  {
    if ( g_bSkuSupportMultipleUsers )
    {
      ResultDataSize = 0;
      Type = 0;
      Data = 0;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"TerminalServices-RemoteConnectionManager-WVD-Enabled");
      if ( ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) < 0
        || ResultDataSize != 4
        || Type != 4
        || !Data )
      {
        v12 = 0;
      }
    }
  }
  *((_BYTE *)this + 18505) = v12;
  v53 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"bEnumerateHWBeforeSW";
  QueryTable.Flags = 292;
  QueryTable.EntryContext = &v53;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v48 = 0LL;
  v49 = 0;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  if ( RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
         &QueryTable,
         0LL,
         0LL) >= 0 )
  {
    goto LABEL_19;
  }
  v40.QueryRoutine = 0LL;
  v40.Flags = 292;
  v40.Name = L"fUseHardwareGPU";
  v40.DefaultType = 0x4000000;
  v40.EntryContext = &v53;
  v40.DefaultData = 0LL;
  v40.DefaultLength = 0;
  v41 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
         &v40,
         0LL,
         0LL) >= 0 )
  {
LABEL_19:
    *((_BYTE *)this + 18505) = v53 != 0;
  }
  v54 = 0;
  *(_QWORD *)((char *)this + 18508) = 0LL;
  v39 = &v54;
  *((_DWORD *)this + 4629) = 0;
  *((_QWORD *)this + 2315) = 0LL;
  v38[0] = 3;
  v38[1] = 1;
  Current = DXGPROCESS::GetCurrent(v14, v13);
  if ( Current )
  {
    v18 = (_QWORD *)*((_QWORD *)Current + 11);
    if ( v18 && (v19 = (__int64 (__fastcall *)(_DWORD *))v18[46]) != 0LL && (v20 = v19(v38), v20 < 0) )
    {
      v21 = v20;
      WdLogSingleEntry2(2LL, v5, v20);
      WdLogGlobalForLineNumber = 3422;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get session TTM support in session 0x%I64x (Status = 0x%I64x).",
        v5,
        v21,
        0LL,
        0LL,
        0LL);
      v54 = 0;
      *((_BYTE *)this + 18497) = 0;
    }
    else
    {
      *((_BYTE *)this + 18497) = v54;
      if ( !v18 )
      {
        goto LABEL_30;
      }
    }
    v22 = (__int64 (*)(void))v18[44];
    if ( v22 )
    {
      *((_QWORD *)this + 2317) = v22();
    }
    v23 = (__int64 (*)(void))v18[50];
    if ( v23 )
    {
      *((_QWORD *)this + 2318) = v23();
    }
  }
  else
  {
    *((_BYTE *)this + 18497) = v54;
  }
LABEL_30:
  v24 = DXGPROCESS::GetCurrent(v17, v16);
  *((_QWORD *)this + 2333) = v24;
  *((_DWORD *)v24 + 102) |= 1u;
  CurrentProcess = (void *)PsGetCurrentProcess(v26, v25);
  *((_QWORD *)this + 2332) = CurrentProcess;
  ObfReferenceObject(CurrentProcess);
  if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 38121) )
  {
    CreateTokenManagerSessionGlobal(v2);
  }
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(*((_QWORD *)this + 2332));
  IsHostSilo = PsIsHostSilo(ProcessServerSilo);
  *((_BYTE *)this + 18502) = IsHostSilo == 0;
  if ( !IsHostSilo )
  {
    ResultDataSize = 0;
    v40.QueryRoutine = 0LL;
    v40.Name = L"DisableContainerSessionVersionCheck";
    v40.EntryContext = &ResultDataSize;
    v40.Flags = 292;
    v40.DefaultType = 67108868;
    v40.DefaultData = 0LL;
    v40.DefaultLength = 0;
    v41 = 0LL;
    v42 = 0;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    HostSilo = PsGetHostSilo();
    v31 = PsAttachSiloToCurrentThread(HostSilo);
    v32 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v40, 0LL, 0LL);
    PsAttachSiloToCurrentThread(v31);
    if ( v32 < 0 || !ResultDataSize )
    {
      *((_BYTE *)this + 18503) = 1;
    }
  }
  *((_DWORD *)this + 4684) = 0;
  *((_QWORD *)this + 2343) = 0LL;
  *((_BYTE *)this + 18504) = 1;
  *((_QWORD *)this + 2373) = this;
  EventHandle = 0LL;
  v33 = IoCreateNotificationEvent(0LL, &EventHandle);
  *((_QWORD *)this + 2346) = v33;
  if ( v33 )
  {
    KeSetEvent(v33, 0, 0);
    ObfReferenceObject(*((PVOID *)this + 2346));
    ZwClose(EventHandle);
  }
  else
  {
    WdLogSingleEntry1(6LL, v5);
    WdLogGlobalForLineNumber = 3517;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create PnP event object for session 0x%I64x.",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset(v3, 0, 0x80uLL);
  *((_DWORD *)this + 4814) = 0;
  RtlInitializeBitMap((PRTL_BITMAP)((char *)this + 19240), (PULONG)this + 4814, 2u);
  return this;
}
