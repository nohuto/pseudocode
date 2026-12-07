/*
 * XREFs of ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 * Callers:
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 * Callees:
 *     ??0DXGPROCESS_NONPAGED@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?CSAccountingInProgress@DXGGLOBAL@@QEBAHXZ
 *     ?DeferredInitialize@DXGPROCESS@@QEAAJI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?SetupValidationForProcess@DXGVALIDATION@@QEAAXPEAVDXGPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkIsGraphicsPartitionApplication
 *     DxgkLogInternalTriageEvent
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 */

__int64 __fastcall DXGPROCESS::Initialize(__int64 this, void *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 CurrentProcess; // rax
  DXGPROCESS_NONPAGED *v7; // rax
  DXGPROCESS_NONPAGED *v8; // rax
  const wchar_t *v9; // r9
  void *v10; // rcx
  int v11; // ecx
  NTSTATUS InformationProcess; // eax
  __int128 v13; // xmm0
  _QWORD *v14; // rax
  __int64 ProcessImageFileName; // rax
  const void *v16; // rsi
  size_t v17; // rbx
  void *v18; // rcx
  unsigned __int8 v19; // r14
  bool v20; // bl
  bool v21; // zf
  int v22; // eax
  __int64 v23; // rbx
  struct DXGGLOBAL *Global; // rax
  DXGGLOBAL *v25; // rax
  unsigned int MaximumGlobalAdapterCount; // eax
  unsigned __int64 v27; // rbx
  SIZE_T v28; // rax
  PVOID v29; // rax
  PVOID v30; // rax
  DXGGLOBAL *v31; // rax
  unsigned int v32; // ebx
  int v33; // ecx
  unsigned __int64 v34; // rcx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-89h]
  char v36[4]; // [rsp+50h] [rbp-59h] BYREF
  int ProcessInformation; // [rsp+54h] [rbp-55h] BYREF
  HANDLE ProcessHandle; // [rsp+58h] [rbp-51h] BYREF
  __int128 v39; // [rsp+60h] [rbp-49h]
  _QWORD v40[12]; // [rsp+70h] [rbp-39h] BYREF

  if ( *(_DWORD *)(this + 40) )
  {
    return 3221225485LL;
  }
  v5 = 0LL;
  if ( *(PEPROCESS *)(this + 56) == PsInitialSystemProcess )
  {
    v5 = 2LL;
  }
  *(_DWORD *)(this + 408) = v5 | *(_DWORD *)(this + 408) & 0xFFFFFFFD;
  CurrentProcess = PsGetCurrentProcess(PsInitialSystemProcess, v5);
  *(_DWORD *)(this + 408) = (PsGetProcessWow64Process(CurrentProcess) != 0 ? 8 : 0) | *(_DWORD *)(this + 408) & 0xFFFFFFF7;
  v7 = (DXGPROCESS_NONPAGED *)operator new(0xA0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v7 )
  {
    v8 = DXGPROCESS_NONPAGED::DXGPROCESS_NONPAGED(v7);
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)(this + 64) = v8;
  if ( !v8 )
  {
    WdLogSingleEntry1(6LL, this);
    v9 = L"DXGPROCESS (0x%I64x) failed to allocate m_pNonPagedData";
    WdLogGlobalForLineNumber = 1725;
LABEL_10:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v9, this, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v10 = *(void **)(this + 56);
  ProcessHandle = 0LL;
  if ( ObOpenObjectByPointer(v10, 0x200u, 0LL, 0, 0LL, 0, &ProcessHandle) >= 0 )
  {
    ProcessInformation = 2;
    memset(v40, 0, sizeof(v40));
    if ( ZwQueryInformationProcess(ProcessHandle, ProcessSubsystemInformation, &ProcessInformation, 4u, 0LL) >= 0 )
    {
      v11 = 0;
      if ( ProcessInformation == 1 )
      {
        v11 = 16;
      }
      *(_DWORD *)(this + 408) = v11 | *(_DWORD *)(this + 408) & 0xFFFFFFEF;
    }
    InformationProcess = ZwQueryInformationProcess(ProcessHandle, ProcessTelemetryIdInformation, v40, 0x60u, 0LL);
    v13 = 0LL;
    v39 = 0LL;
    if ( (int)(InformationProcess + 0x80000000) < 0 || InformationProcess == STATUS_BUFFER_OVERFLOW )
    {
      LODWORD(v39) = HIDWORD(v40[0]);
      WORD2(v39) = v40[7];
      WORD3(v39) = WORD2(v40[7]);
      *((_QWORD *)&v39 + 1) = v40[2];
      v13 = v39;
    }
    *(_OWORD *)(*(_QWORD *)(this + 64) + 144LL) = v13;
    ObCloseHandle(ProcessHandle, 0);
  }
  if ( (*(_DWORD *)(this + 408) & 2) == 0 && *((_BYTE *)DXGGLOBAL::GetGlobal() + 304896) )
  {
    *(_BYTE *)(this + 574) = DxgkIsGraphicsPartitionApplication(*(PEPROCESS *)(this + 56));
  }
  *(_QWORD *)(*(_QWORD *)(this + 64) + 32LL) = this;
  *(_QWORD *)(*(_QWORD *)(this + 64) + 80LL) = a2;
  *(_QWORD *)(*(_QWORD *)(this + 64) + 40LL) = *(_QWORD *)(this + 56);
  v14 = *(_QWORD **)(this + 64);
  v14[8] = DxgkpProcessStatusChangeWork;
  v14[9] = this;
  v14[6] = 0LL;
  ProcessImageFileName = PsGetProcessImageFileName(*(_QWORD *)(this + 56));
  v16 = (const void *)ProcessImageFileName;
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( *(_BYTE *)(ProcessImageFileName + v17) );
  *(_QWORD *)(*(_QWORD *)(this + 64) + 96LL) = operator new[](v17 + 1, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v18 = *(void **)(*(_QWORD *)(this + 64) + 96LL);
  if ( !v18 )
  {
    WdLogSingleEntry1(6LL, this);
    v9 = L"DXGPROCESS (0x%I64x) failed to allocate m_pNonPagedData->m_ProcessName";
    WdLogGlobalForLineNumber = 1808;
    goto LABEL_10;
  }
  memmove(v18, v16, v17);
  v19 = 7;
  *(_BYTE *)(v17 + *(_QWORD *)(*(_QWORD *)(this + 64) + 96LL)) = 0;
  *(_BYTE *)(*(_QWORD *)(this + 64) + 136LL) = (*(_DWORD *)(this + 408) & 0x10) != 0;
  v36[0] = 7;
  v20 = DxgHostTable != 0LL;
  if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v20 )
    {
      goto LABEL_34;
    }
    v21 = *(_QWORD *)DxgHostTable == 0LL;
  }
  else
  {
    v21 = !v20;
  }
  if ( !v21 )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, char *))DxgHostTable)(*(_QWORD *)(this + 56), v36);
    if ( v22 < 0 )
    {
      v23 = v22;
      WdLogSingleEntry2(2LL, *(_QWORD *)(this + 56), v22);
      ObjectType = *(POBJECT_TYPE *)(this + 56);
      WdLogGlobalForLineNumber = 1839;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"QueryProcessDefaultQos for EPROCESS 0x%p failed with Status=0x%x",
        (__int64)ObjectType,
        v23,
        0LL,
        0LL,
        0LL);
      v36[0] = 7;
      goto LABEL_35;
    }
  }
LABEL_34:
  v19 = v36[0];
LABEL_35:
  *(_DWORD *)(*(_QWORD *)(this + 64) + 140LL) = v19;
  Global = DXGGLOBAL::GetGlobal();
  DXGVALIDATION::SetupValidationForProcess((struct DXGGLOBAL *)((char *)Global + 1668), (struct DXGPROCESS *)this);
  v25 = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = DXGGLOBAL::GetMaximumGlobalAdapterCount(v25);
  v27 = MaximumGlobalAdapterCount;
  if ( !MaximumGlobalAdapterCount )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1851;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"MaximumGlobalAdapterCount > 0",
      1851LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v28 = 8 * v27;
  if ( !is_mul_ok(v27, 8uLL) )
  {
    v28 = -1LL;
  }
  v29 = operator new[](v28, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)(this + 48) = v29;
  if ( !v29 )
  {
    WdLogSingleEntry1(6LL, this);
    v9 = L"DXGPROCESS (0x%I64x) failed to allocate m_ppAdapterInfo";
    WdLogGlobalForLineNumber = 1860;
    goto LABEL_10;
  }
  v30 = operator new[](0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)(this + 72) = v30;
  if ( !v30 )
  {
    WdLogSingleEntry1(6LL, this);
    v9 = L"DXGPROCESS (0x%I64x) failed to allocate m_pCsStartRunningTime";
    WdLogGlobalForLineNumber = 1871;
    goto LABEL_10;
  }
  v31 = DXGGLOBAL::GetGlobal();
  *(_DWORD *)(this + 80) = DXGGLOBAL::CSAccountingInProgress(v31);
  v32 = 0;
  while ( 1 )
  {
    DXGGLOBAL::GetGlobal();
    if ( DXGGLOBAL::m_pDxgmmsExport[v32] )
    {
      result = DXGPROCESS::DeferredInitialize((DXGPROCESS *)this, v32);
      if ( (int)result < 0 )
      {
        break;
      }
    }
    if ( ++v32 >= 2 )
    {
      DXGPROCESS::AcquireReference((DXGPROCESS *)this);
      v33 = *(_DWORD *)(this + 408);
      if ( (v33 & 0x100) != 0 )
      {
        if ( (v33 & 0x100) != 0 )
        {
          v34 = *(_QWORD *)(this + 592);
        }
        else
        {
          v34 = this & -(__int64)((v33 & 0x80u) != 0);
        }
        *(_QWORD *)(*(_QWORD *)(this + 64) + 128LL) = *(_QWORD *)(v34 + 592) + 160LL;
      }
      *(_DWORD *)(this + 40) = 1;
      return 0LL;
    }
  }
  return result;
}
