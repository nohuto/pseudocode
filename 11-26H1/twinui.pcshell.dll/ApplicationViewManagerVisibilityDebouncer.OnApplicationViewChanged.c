/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 *     ?RemoveAt@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged(
        __int64 a1,
        struct IUnknown *a2,
        int a3,
        __int64 a4)
{
  int v5; // edi
  RTL_SRWLOCK *v8; // rbx
  __int64 *v9; // r14
  void *v10; // r8
  ULONGLONG TickCount64; // r12
  int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v16; // rdx
  __int64 v17; // rdi
  char v18; // di
  unsigned __int64 v19; // r12
  __int64 v20; // rdi
  char v21; // r12
  unsigned __int64 v22; // rdi
  struct IUnknown *v23; // [rsp+20h] [rbp-79h] BYREF
  int v24; // [rsp+28h] [rbp-71h]
  __int64 v25[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v26; // [rsp+40h] [rbp-59h] BYREF
  int v27; // [rsp+48h] [rbp-51h]
  __int64 v28[2]; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v29; // [rsp+60h] [rbp-39h]
  __int64 *v30; // [rsp+68h] [rbp-31h]
  struct IUnknown **v31; // [rsp+70h] [rbp-29h]
  __int64 v32; // [rsp+78h] [rbp-21h]
  __int64 v33; // [rsp+80h] [rbp-19h]
  __int64 v34; // [rsp+88h] [rbp-11h]
  __int64 v35; // [rsp+90h] [rbp-9h]
  struct IUnknown *v36; // [rsp+98h] [rbp-1h] BYREF
  int v37; // [rsp+A0h] [rbp+7h]
  int v38; // [rsp+A4h] [rbp+Bh]
  _QWORD v39[9]; // [rsp+A8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  __int64 i; // [rsp+100h] [rbp+67h]

  v5 = a3;
  v8 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 104));
  v39[2] = v8;
  v9 = (__int64 *)(a1 + 64);
  if ( !v5 )
  {
    v20 = 0LL;
    v35 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v29 = 0LL;
    v19 = 0LL;
    for ( i = 0LL; ; i += 32LL )
    {
      if ( v19 >= *(_QWORD *)(a1 + 72) )
      {
        v21 = 0;
        v22 = v29;
        goto LABEL_34;
      }
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
      v27 = v33;
      v28[0] = 0LL;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v28);
      v28[1] = v20;
      v30 = &v26;
      v17 = *v9;
      v23 = *(struct IUnknown **)(i + *v9);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
      v24 = *(_DWORD *)(i + v17 + 8);
      v25[0] = *(_QWORD *)(i + v17 + 16);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v25);
      v25[1] = *(_QWORD *)(i + v17 + 24);
      v31 = &v23;
      if ( v24 != 1 )
      {
        goto LABEL_30;
      }
      if ( SHIsSameObject(v23, a2) )
      {
        v18 = 1;
      }
      else
      {
LABEL_30:
        v18 = 0;
      }
      ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::~ApplicationViewManagerNotification((ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v23);
      ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::~ApplicationViewManagerNotification((ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v26);
      if ( v18 )
      {
        break;
      }
      ++v19;
      v20 = v35;
    }
    v22 = v19;
    v21 = 1;
LABEL_34:
    if ( v21 )
    {
      CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::RemoveAt(
        (__int64 *)(a1 + 64),
        v22);
      if ( !v22 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 168));
      }
      goto LABEL_18;
    }
    v5 = a3;
  }
  v36 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  v37 = v5;
  v38 = 0;
  v39[0] = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  TickCount64 = GetTickCount64();
  v39[1] = TickCount64;
  v12 = 0;
  v13 = *(_QWORD *)(a1 + 72);
  if ( v13 != *(_QWORD *)(a1 + 88)
    || (v12 = CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::_EnsureCapacity(
                a1 + 64,
                v13 + 1,
                v10),
        v12 >= 0) )
  {
    ++*(_QWORD *)(a1 + 72);
    v14 = 32LL * *(_QWORD *)(a1 + 72) + *v9 - 32;
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      if ( (struct IUnknown **)v14 != &v36 )
      {
        *(_QWORD *)v14 = a2;
        a2 = 0LL;
      }
      *(_DWORD *)(v14 + 8) = a3;
      *(_QWORD *)(v14 + 16) = 0LL;
      if ( (_QWORD *)(v14 + 16) != v39 )
      {
        *(_QWORD *)(v14 + 16) = a4;
        a4 = 0LL;
      }
      *(_QWORD *)(v14 + 24) = TickCount64;
    }
  }
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 16LL))(a4);
  }
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->Release)(a2);
  }
  if ( v12 < 0 )
  {
    v16 = 239LL;
    goto LABEL_23;
  }
LABEL_18:
  v12 = ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications((ApplicationViewManagerVisibilityDebouncer *)(a1 - 8));
  if ( v12 >= 0 )
  {
    goto LABEL_19;
  }
  v16 = 241LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
    (const char *)(unsigned int)v12);
LABEL_19:
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  return (unsigned int)v12;
}
