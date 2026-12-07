/*
 * XREFs of DpiAcpiHandleAcpiEvent
 * Callers:
 *     DpiAcpiHandleAcpiEventWork
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiAcpiProcessEventRequests
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiNotifyAcpiEvent
 *     DpiEnableD3Requests
 *     DpiPollAllDisplayChildren
 *     DxgkAcquireAdapterCoreSync
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterCoreSync
 *     DxgkReleaseAdapterDdiSync
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall DpiAcpiHandleAcpiEvent(unsigned int *P)
{
  unsigned int v1; // r9d
  unsigned int v2; // r14d
  __int128 *v4; // r13
  int v5; // edi
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned int v10; // eax
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19; // [rsp+38h] [rbp-61h]
  _BYTE v20[8]; // [rsp+40h] [rbp-59h] BYREF
  __int128 *v21; // [rsp+48h] [rbp-51h]
  _OWORD v22[5]; // [rsp+50h] [rbp-49h] BYREF

  v1 = P[6];
  v2 = 0;
  v18 = 0;
  v20[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v20, 0LL, 4u, v1);
  v4 = v21;
  AcquireMiniportListMutex();
  v5 = P[6];
  if ( v5 == 1 )
  {
    if ( (_BYTE)word_14016AE9D && HIBYTE(word_14016AE9D) && qword_14016AEB0 == *((_QWORD *)P + 2) )
    {
      P[6] = 4;
      v5 = 4;
      *((_QWORD *)P + 2) = qword_14016AEA8;
    }
    else
    {
      v5 = 1;
    }
  }
  memset(v22, 0, 0x48uLL);
  v22[0] = 0x4000000006uLL;
  v6 = *((_QWORD *)P + 4) == 0LL;
  DWORD2(v22[3]) = P[7];
  HIDWORD(v22[3]) = !v6;
  memset(&v22[1], 0, 28);
  LODWORD(v22[3]) = 25;
  DWORD1(v22[3]) = v5;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v22, 0x200000000LL);
  if ( P[6] == 2 && P[7] == 4 && *((_QWORD *)P + 4) )
  {
    _InterlockedCompareExchange(&dword_14016B530, 0, 1);
  }
  if ( (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
    && P[7] == 1
    && *((_QWORD *)P + 4)
    && byte_14016AE9A )
  {
    DpiPollAllDisplayChildren(v7, v4);
  }
  while ( 1 )
  {
    v8 = qword_14016AEC8;
    if ( *(_QWORD *)v8 != v8 )
    {
      while ( 1 )
      {
        KeWaitForSingleObject((PVOID)(v8 + 72), Executive, 0, 0, 0LL);
        v9 = *(_QWORD *)(v8 + 56);
        if ( *(_QWORD *)v9 != v9 )
        {
          break;
        }
LABEL_55:
        KeReleaseMutex((PRKMUTEX)(v8 + 72), 0);
        v8 = *(_QWORD *)v8;
        if ( *(_QWORD *)v8 == qword_14016AEC8 )
        {
          goto LABEL_56;
        }
      }
      while ( 1 )
      {
        if ( *(_DWORD *)(v9 + 16) == 1953656900 && *(_DWORD *)(v9 + 20) == 2 )
        {
          v10 = P[6];
          if ( v10 != 1 && v10 != 4 )
          {
            break;
          }
          if ( *((_QWORD *)P + 2) == *(_QWORD *)(v9 + 24) )
          {
            break;
          }
        }
LABEL_54:
        v9 = *(_QWORD *)v9;
        if ( *(_QWORD *)v9 == *(_QWORD *)(v8 + 56) )
        {
          goto LABEL_55;
        }
      }
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(v9 + 484) )
      {
        DpiCheckForOutstandingD3Requests(v9);
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 168), 1u);
      if ( *(_BYTE *)(v9 + 1157) != 1 || !*(_QWORD *)(v8 + 232) || *(_DWORD *)(v9 + 236) != 2 )
      {
LABEL_51:
        if ( *(_BYTE *)(v9 + 484) )
        {
          DpiEnableD3Requests(*(_QWORD *)(v9 + 24));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v9 + 168));
        KeLeaveCriticalRegion();
        goto LABEL_54;
      }
      v18 = 0;
      if ( *(_DWORD *)(v9 + 4120) == 1 || *(_DWORD *)(v9 + 284) != 1 )
      {
        v12 = 2;
      }
      else
      {
        DxgkAcquireAdapterCoreSync(*(_QWORD *)(v9 + 4032), 2, v11);
        v12 = 1;
      }
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(v9 + 4032), v12);
      v13 = (int)DpiDxgkDdiNotifyAcpiEvent(v8, *(_QWORD *)(v9 + 48), P[6], P[7], *((_QWORD *)P + 4), &v18);
      if ( *(_DWORD *)(v9 + 4120) == 1 || *(_DWORD *)(v9 + 284) != 1 )
      {
        DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v9 + 4032));
      }
      else
      {
        DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v9 + 4032));
        DxgkReleaseAdapterCoreSync(*(_QWORD *)(v9 + 4032), 2, v14);
      }
      v15 = *(_QWORD *)(v9 + 4032);
      if ( v15 )
      {
        v19 = *(_QWORD *)(v15 + 412);
        v2 = v19;
      }
      memset(v22, 0, 0x48uLL);
      *(_QWORD *)&v22[4] = *(_QWORD *)(v9 + 2696);
      v22[0] = 0x480000001EuLL;
      memset(&v22[1], 0, 28);
      LODWORD(v22[3]) = 42;
      *(_QWORD *)((char *)&v22[3] + 4) = __PAIR64__(v18, v2);
      HIDWORD(v22[3]) = v13;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v22, 0x200000000LL);
      v2 = 0;
      if ( (int)v13 >= 0 )
      {
        v16 = v18;
        if ( P[6] == 4 && (v18 & (-((v18 & 8) != 0) - 8)) != 0 )
        {
          WdLogSingleEntry1(2LL, v18);
          v16 = 0LL;
          v18 = 0;
          WdLogGlobalForLineNumber = 1849;
        }
        if ( (*(_BYTE *)(v9 + 4040) & 1) != 0 || (v16 & 7) == 0 )
        {
          goto LABEL_47;
        }
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 1861;
      }
      else
      {
        WdLogSingleEntry1(3LL, v13);
        WdLogGlobalForLineNumber = 1839;
      }
      v16 = 0LL;
      v18 = 0;
LABEL_47:
      WdLogSingleEntry1(4LL, v16);
      WdLogGlobalForLineNumber = 1868;
      if ( *(_DWORD *)(v9 + 4120) != 1 && *(_DWORD *)(v9 + 284) == 1 && (v18 & 7) != 0 )
      {
        DpiAcpiProcessEventRequests(*(_QWORD *)(v9 + 24), v18, (__int64)P, v4);
      }
      goto LABEL_51;
    }
LABEL_56:
    v17 = P[6];
    if ( v17 != 4 )
    {
      break;
    }
    if ( (v18 & 8) == 0 )
    {
      goto LABEL_63;
    }
    P[6] = 1;
    *((_QWORD *)P + 2) = qword_14016AEB0;
  }
  if ( v17 == 2 && P[7] == 4 && !*((_QWORD *)P + 4) )
  {
    _InterlockedCompareExchange(&dword_14016B530, 1, 0);
  }
LABEL_63:
  ReleaseMiniportListMutex();
  ExFreePoolWithTag(P, 0);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v20);
}
