/*
 * XREFs of ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ
 * Callers:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 * Callees:
 *     ??$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJ_K0@Z
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_21b30e13afd4e3ae17e78536ee324611_::operator()(__int64 *a1)
{
  __int64 v2; // rdx
  HANDLE *v3; // rcx
  RTL_SRWLOCK *v5; // rdi
  RTL_SRWLOCK *v6; // rbx
  __int64 i; // r14
  _QWORD *v8; // rdx
  int v9; // edi
  void **v10; // rcx
  _QWORD *v11; // rdi
  NewMenuEntry *v12; // r15
  __int64 v13; // rdx
  void **v14; // rcx
  void **v15; // rcx
  __int64 v16; // rcx
  NewMenuEntry **v17; // rdx
  struct NewMenuEntry *v18; // [rsp+28h] [rbp-30h] BYREF
  char v19; // [rsp+30h] [rbp-28h]
  RTL_SRWLOCK *v20; // [rsp+38h] [rbp-20h]
  NewMenuEntry *v21; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  v2 = *a1;
  v3 = (HANDLE *)(*a1 + 40);
  if ( !*v3
    || !_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z(
          v3,
          *(_DWORD *)(v2 + 48)) )
  {
    FileExplorerTelemetry::ShellNew_CentennialGetEntriesTimeout((__int64)v3);
    return 0LL;
  }
  v5 = (RTL_SRWLOCK *)(*a1 + 32);
  v6 = (RTL_SRWLOCK *)((unsigned __int64)v5 & -(__int64)(TryAcquireSRWLockShared(v5) != 0));
  v20 = v6;
  if ( !v6 )
  {
LABEL_19:
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
    }
    return 0LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v8 = (_QWORD *)*a1;
    if ( (unsigned __int64)(unsigned int)i >= *(_QWORD *)(*a1 + 8) )
    {
      v21 = *(NewMenuEntry **)(*a1 + 8);
      FileExplorerTelemetry::ShellNew_CachedCentennialItemsRetrieved<unsigned __int64>((int *)&v21);
      goto LABEL_19;
    }
    v21 = 0LL;
    v18 = 0LL;
    v19 = 1;
    v9 = StateRepoNewMenuCache::CopyNewMenuEntry(
           (StateRepoNewMenuCache *)(unsigned int)i,
           *(char ***)(*v8 + 8 * i),
           &v18);
    if ( v19 )
    {
      v10 = (void **)v21;
      v21 = v18;
      if ( v10 )
      {
        NewMenuEntry::`scalar deleting destructor'(v10);
      }
    }
    if ( v9 < 0 )
    {
      break;
    }
    v11 = (_QWORD *)a1[1];
    v12 = v21;
    v13 = v11[1];
    if ( v13 == v11[3]
      && (int)CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_EnsureCapacity(
                a1[1],
                v13 + 1) < 0 )
    {
      v14 = (void **)v21;
    }
    else
    {
      v16 = v11[1];
      v11[1] = v16 + 1;
      v17 = (NewMenuEntry **)(*v11 + 8 * v16);
      if ( v17 )
      {
        *v17 = v12;
      }
      v14 = 0LL;
    }
    v21 = 0LL;
    if ( v14 )
    {
      NewMenuEntry::`scalar deleting destructor'(v14);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    100LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v9);
  v15 = (void **)v21;
  v21 = 0LL;
  if ( v15 )
  {
    NewMenuEntry::`scalar deleting destructor'(v15);
  }
  ReleaseSRWLockShared(v6);
  return (unsigned int)v9;
}
