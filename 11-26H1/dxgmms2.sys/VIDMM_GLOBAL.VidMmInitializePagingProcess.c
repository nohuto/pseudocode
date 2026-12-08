/*
 * XREFs of ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     VidMmInitializePagingProcess
 * Callees:
 *     ?CreatePagingFenceObjects@VIDMM_GLOBAL@@QEAAJXZ
 *     ?CreatePagingProcessPagingQueues@VIDMM_DEVICE@@QEAAJXZ
 *     ?InitDmaPools@VIDMM_GLOBAL@@QEAAJXZ
 *     ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     VidSchCreateSystemDevices
 *     VidSchiCreateNodeSchedulingLog
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmInitializePagingProcess(VIDMM_GLOBAL *this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  const wchar_t *v6; // r9
  unsigned int i; // ebx
  int inited; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rbp
  unsigned int j; // ebx
  unsigned int v14; // edx
  struct _VIDSCH_NODE **v15; // r8
  struct _VIDSCH_NODE **v16; // rax
  int NodeSchedulingLog; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int k; // ebx
  _DWORD *v21; // rcx
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-58h] BYREF

  *((_BYTE *)this + 41085) = 1;
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(PsInitialSystemProcess, &ApcState);
  LODWORD(v2) = VIDMM_PAGING_PROCESS::InitPagingProcess((VIDMM_GLOBAL *)((char *)this + 40512), this);
  if ( (int)v2 < 0 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 23472LL;
    v6 = L"Failed to initialize paging process";
LABEL_3:
    WdLogGlobalForLineNumber = v5;
    DxgkLogInternalTriageEvent(v3, 0x40000LL, v4, (__int64)v6, v5, 0LL, 0LL, 0LL);
    goto LABEL_30;
  }
  LODWORD(v2) = VidSchCreateSystemDevices(*(struct _VIDSCH_GLOBAL **)(*((_QWORD *)this + 2) + 744LL));
  if ( (int)v2 < 0 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 23483LL;
    v6 = L"Failed to create scheduler system devices";
    goto LABEL_3;
  }
  LODWORD(v2) = VIDMM_DEVICE::CreatePagingProcessPagingQueues(*((VIDMM_DEVICE **)this + 5065));
  if ( (int)v2 < 0 )
  {
    goto LABEL_30;
  }
  LODWORD(v2) = VIDMM_GLOBAL::InitDmaPools(this);
  if ( (int)v2 < 0 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 23504LL;
    v6 = L"Failed to init DMA pools.\n";
    goto LABEL_3;
  }
  LODWORD(v2) = VIDMM_GLOBAL::CreatePagingFenceObjects(this);
  if ( (int)v2 < 0 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 23515LL;
    v6 = L"Failed to create paging fence objects";
    goto LABEL_3;
  }
  for ( i = 0; i < *((_DWORD *)this + 1738); ++i )
  {
    inited = VIDMM_GLOBAL::InitPagingProcessVaSpace(this, i, 0);
    v2 = inited;
    if ( inited < 0 )
    {
      WdLogSingleEntry1(1LL, inited);
      WdLogGlobalForLineNumber = 23527;
      DxgkLogInternalTriageEvent(
        v9,
        0x40000LL,
        v10,
        (__int64)L"Failed to initialize paging process VA space. ntStatus=0x%.8x",
        v2,
        0LL,
        0LL,
        0LL);
      goto LABEL_30;
    }
  }
  v11 = *((_QWORD *)this + 2);
  *((_BYTE *)this + 41085) = 1;
  v12 = *(_QWORD *)(v11 + 744);
  if ( *(int *)(*(_QWORD *)(v12 + 16) + 3116LL) >= 2500 )
  {
    for ( j = 0; j < *(_DWORD *)(v12 + 88); ++j )
    {
      v14 = *(_DWORD *)(v12 + 768);
      v15 = *(struct _VIDSCH_NODE ***)(v12 + 696);
      if ( j >= v14 )
      {
        v16 = *(struct _VIDSCH_NODE ***)(v12 + 696);
      }
      else
      {
        v16 = &v15[j];
      }
      if ( (*((_DWORD *)*v16 + 3) & 2) != 0 )
      {
        if ( j < v14 )
        {
          v15 += j;
        }
        NodeSchedulingLog = VidSchiCreateNodeSchedulingLog(*v15, 0x800u);
        v2 = NodeSchedulingLog;
        if ( NodeSchedulingLog < 0 )
        {
          WdLogSingleEntry1(1LL, NodeSchedulingLog);
          WdLogGlobalForLineNumber = 23543;
          DxgkLogInternalTriageEvent(
            v18,
            0x40000LL,
            v19,
            (__int64)L"Failed to create scheduling logs. ntStatus=0x%.8x",
            v2,
            0LL,
            0LL,
            0LL);
          goto LABEL_30;
        }
      }
    }
  }
  LODWORD(v2) = 0;
LABEL_30:
  for ( k = 0; k < *((_DWORD *)this + 1738); ++k )
  {
    v21 = *(_DWORD **)(*((_QWORD *)this + 5041) + 8LL * k);
    if ( v21[141] == 1 )
    {
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v21 + 352LL))(v21);
    }
  }
  *((_BYTE *)this + 41085) = 0;
  KeUnstackDetachProcess(&ApcState);
  return (unsigned int)v2;
}
