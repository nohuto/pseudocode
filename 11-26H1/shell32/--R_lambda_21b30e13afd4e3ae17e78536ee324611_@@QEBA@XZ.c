/*
 * XREFs of ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x18004D6BC
 * Callers:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18002EBB0 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z @ 0x18004D154 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJ_K0@Z @ 0x18004D1A0 (-_EnsureCapacity@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEn.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18004ECA0 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x180050448 (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 *     ??$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z @ 0x1801C6C90 (--$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ @ 0x180238688 (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
  NewMenuEntry *v10; // rcx
  _QWORD *v11; // rdi
  NewMenuEntry *v12; // r15
  __int64 v13; // rdx
  NewMenuEntry **v14; // rdx
  NewMenuEntry *v15; // rcx
  unsigned int v16; // edx
  NewMenuEntry *v17; // rcx
  __int64 v18; // rcx
  struct NewMenuEntry *v19; // [rsp+28h] [rbp-30h] BYREF
  char v20; // [rsp+30h] [rbp-28h]
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-20h]
  NewMenuEntry *v22; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  v2 = *a1;
  v3 = (HANDLE *)(*a1 + 40);
  if ( !*v3
    || !_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z(
          v3,
          *(_DWORD *)(v2 + 48)) )
  {
    FileExplorerTelemetry::ShellNew_CentennialGetEntriesTimeout();
    return 0LL;
  }
  v5 = (RTL_SRWLOCK *)(*a1 + 32);
  v6 = (RTL_SRWLOCK *)((unsigned __int64)v5 & -(__int64)(TryAcquireSRWLockShared(v5) != 0));
  v21 = v6;
  if ( !v6 )
  {
LABEL_19:
    if ( v6 )
      ReleaseSRWLockShared(v6);
    return 0LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v8 = (_QWORD *)*a1;
    if ( (unsigned __int64)(unsigned int)i >= *(_QWORD *)(*a1 + 8) )
    {
      v22 = *(NewMenuEntry **)(*a1 + 8);
      FileExplorerTelemetry::ShellNew_CachedCentennialItemsRetrieved<unsigned __int64>(&v22);
      goto LABEL_19;
    }
    v22 = 0LL;
    v19 = 0LL;
    v20 = 1;
    v9 = StateRepoNewMenuCache::CopyNewMenuEntry(
           (StateRepoNewMenuCache *)(unsigned int)i,
           *(struct NewMenuEntry **)(*v8 + 8 * i),
           &v19);
    if ( v20 )
    {
      v10 = v22;
      v22 = v19;
      if ( v10 )
        NewMenuEntry::`scalar deleting destructor'(v10, (unsigned int)v19);
    }
    if ( v9 < 0 )
      break;
    v11 = (_QWORD *)a1[1];
    v12 = v22;
    v13 = v11[1];
    if ( v13 == v11[3]
      && (int)CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_EnsureCapacity(
                a1[1],
                v13 + 1) < 0 )
    {
      v15 = v22;
    }
    else
    {
      v18 = v11[1];
      v11[1] = v18 + 1;
      v14 = (NewMenuEntry **)(*v11 + 8 * v18);
      if ( v14 )
        *v14 = v12;
      v15 = 0LL;
    }
    v22 = 0LL;
    if ( v15 )
      NewMenuEntry::`scalar deleting destructor'(v15, (unsigned int)v14);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v9);
  v17 = v22;
  v22 = 0LL;
  if ( v17 )
    NewMenuEntry::`scalar deleting destructor'(v17, v16);
  ReleaseSRWLockShared(v6);
  return (unsigned int)v9;
}
