/*
 * XREFs of ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 * Callers:
 *     ?OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1ApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIApplicationViewVisibilityDebouncedNotificationServicePrivate@@UIApplicationViewVisibilityDebouncedNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewChangeListener@@UIApplicationViewCollection@@UIApplicationViewCollectionTestHook@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5f803f865b4b07caa2d72f9fc7ffab60_::_lambda_5f803f865b4b07caa2d72f9fc7ffab60_
 *     memmove_0
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications(
        ApplicationViewManagerVisibilityDebouncer *this)
{
  unsigned __int64 v2; // r12
  ULONGLONG TickCount64; // rbx
  __int64 *v4; // rsi
  __int64 v5; // r15
  unsigned int v6; // r14d
  __int64 v7; // r13
  __int64 v8; // rsi
  __int64 *v9; // r14
  int v10; // esi
  _QWORD *v11; // r12
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  _QWORD *v15; // rcx
  DWORD CurrentThreadId; // eax
  int v17; // esi
  struct IObjectArray *v18; // rcx
  unsigned __int64 v20; // r14
  __int64 v21; // rcx
  int v22; // esi
  int v23; // esi
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // r8
  struct IObjectArray *v27; // rbx
  int v28; // eax
  __int64 v29; // rdx
  struct IObjectArray **v30; // rcx
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rcx
  struct IObjectArray *v33; // rbx
  HRESULT (__stdcall *v34)(IObjectArray *, UINT, const IID *const, void **); // rsi
  volatile signed __int32 *v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  volatile signed __int32 *v38; // rcx
  __int64 v39; // rcx
  __int64 *v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rcx
  struct IObjectArray *v43; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rsi
  volatile signed __int32 *v45; // rcx
  int v46; // eax
  signed __int32 v47; // eax
  struct IObjectArray *v48; // rcx
  unsigned int v49; // [rsp+30h] [rbp-79h]
  volatile signed __int32 *v50; // [rsp+38h] [rbp-71h] BYREF
  struct IObjectArray **v51; // [rsp+40h] [rbp-69h]
  struct IObjectArray *v52; // [rsp+48h] [rbp-61h] BYREF
  volatile signed __int32 *v53; // [rsp+50h] [rbp-59h] BYREF
  __int64 v54; // [rsp+58h] [rbp-51h] BYREF
  __int64 v55; // [rsp+60h] [rbp-49h] BYREF
  int v56; // [rsp+68h] [rbp-41h]
  __int64 v57; // [rsp+70h] [rbp-39h]
  struct IObjectArray **v58; // [rsp+78h] [rbp-31h]
  __int64 v59; // [rsp+80h] [rbp-29h] BYREF
  unsigned int v60; // [rsp+88h] [rbp-21h]
  __int64 v61; // [rsp+90h] [rbp-19h]
  __int64 v62; // [rsp+98h] [rbp-11h]
  char *v63; // [rsp+A0h] [rbp-9h]
  __int64 v64; // [rsp+A8h] [rbp-1h]
  __int64 *v65; // [rsp+B0h] [rbp+7h]
  __int64 *v66; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  volatile signed __int32 *v68; // [rsp+110h] [rbp+67h] BYREF
  __int64 v69; // [rsp+118h] [rbp+6Fh] BYREF
  struct IObjectArray *v70; // [rsp+120h] [rbp+77h] BYREF
  __int64 v71; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = 0LL;
  v70 = 0LL;
  AgileRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 15, &v70);
  while ( 1 )
  {
    if ( !*((_QWORD *)this + 10) )
    {
      goto LABEL_25;
    }
    TickCount64 = GetTickCount64();
    v4 = (__int64 *)*((_QWORD *)this + 9);
    v5 = *v4;
    v59 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    v6 = *((_DWORD *)v4 + 2);
    LODWORD(v68) = v6;
    v60 = v6;
    v7 = v4[2];
    v61 = v7;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    v8 = v4[3];
    v62 = v8;
    if ( v6 != 1 )
    {
      goto LABEL_57;
    }
    if ( TickCount64 < v8 + 50 )
    {
      break;
    }
    v63 = (char *)this + 184;
    AcquireSRWLockExclusive((PSRWLOCK)this + 23);
    v64 = 0LL;
    v20 = 0LL;
    while ( v2 < *((_QWORD *)this + 25) )
    {
      v71 = 0LL;
      v65 = &v71;
      v21 = *(_QWORD *)(*((_QWORD *)this + 24) + 8 * v2);
      v69 = v21;
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
        v21 = v69;
      }
      v66 = &v69;
      if ( !v21 || !v5 )
      {
        goto LABEL_41;
      }
      if ( v21 == v5 )
      {
        v23 = 1;
      }
      else
      {
        v54 = 0LL;
        v55 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v21)(
               v21,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v54) < 0 )
        {
          goto LABEL_40;
        }
        v22 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v5)(
                v5,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v55);
        if ( v22 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
        if ( v22 < 0 || v54 != v55 )
        {
LABEL_40:
          v21 = v69;
LABEL_41:
          v23 = 0;
          goto LABEL_42;
        }
        v23 = 1;
        v21 = v69;
      }
LABEL_42:
      if ( v21 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v24 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      if ( v23 )
      {
        v20 = v2;
        v2 = 0LL;
        v25 = 0;
        goto LABEL_48;
      }
      ++v2;
    }
    v25 = -2147319765;
    v2 = 0LL;
LABEL_48:
    if ( v25 >= 0 && v20 != -1LL && v20 < *((_QWORD *)this + 25) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(*((_QWORD *)this + 24) + 8 * v20));
      v26 = *((_QWORD *)this + 25);
      if ( v20 != v26 - 1 )
      {
        memmove_0(
          (void *)(*((_QWORD *)this + 24) + 8 * v20),
          (const void *)(*((_QWORD *)this + 24) + 8 * v20 + 8),
          8 * (v26 - v20) - 8);
      }
      --*((_QWORD *)this + 25);
    }
    if ( this != (ApplicationViewManagerVisibilityDebouncer *)-184LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 23);
    }
    v6 = (unsigned int)v68;
LABEL_57:
    v27 = v70;
    v52 = v70;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v52);
    LODWORD(v53) = 0;
    v28 = ((__int64 (__fastcall *)(struct IObjectArray *, volatile signed __int32 **))v27->lpVtbl->GetCount)(v27, &v53);
    if ( v28 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        16LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v28);
    }
    v29 = 0LL;
    v49 = 0;
    v50 = 0LL;
    v30 = &v52;
    v51 = &v52;
    if ( (_DWORD)v53 )
    {
      while ( 1 )
      {
        v43 = *v30;
        GetAt = (*v30)->lpVtbl->GetAt;
        v45 = v50;
        if ( v50 )
        {
          v50 = 0LL;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
          v29 = v49;
        }
        v46 = ((__int64 (__fastcall *)(struct IObjectArray *, __int64, GUID *, volatile signed __int32 **))GetAt)(
                v43,
                v29,
                &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                &v50);
        if ( v46 >= 0 )
        {
          break;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v46);
        v29 = v49 + 1;
        v49 = v29;
        v30 = v51;
        if ( (unsigned int)v29 >= *((_DWORD *)v51 + 2) )
        {
          goto LABEL_60;
        }
      }
      v30 = v51;
      LODWORD(v29) = v49;
    }
LABEL_60:
    v56 = (int)v53;
    v57 = 0LL;
    v58 = &v52;
LABEL_61:
    while ( (_DWORD)v29 != v56 || v30 != v58 )
    {
      v31 = v50;
      v68 = v50;
      if ( v50 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 8LL))(v50);
      }
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, _QWORD, __int64))(*(_QWORD *)v31 + 24LL))(
        v31,
        v5,
        v6,
        v7);
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      v29 = ++v49;
      v32 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        v29 = v49;
      }
      while ( 1 )
      {
        v30 = v51;
        if ( (unsigned int)v29 >= *((_DWORD *)v51 + 2) )
        {
          break;
        }
        v33 = *v51;
        v34 = (*v51)->lpVtbl->GetAt;
        v35 = v50;
        if ( v50 )
        {
          v50 = 0LL;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
          v29 = v49;
        }
        v36 = ((__int64 (__fastcall *)(struct IObjectArray *, __int64, GUID *, volatile signed __int32 **))v34)(
                v33,
                v29,
                &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                &v50);
        if ( v36 >= 0 )
        {
          v30 = v51;
          LODWORD(v29) = v49;
          goto LABEL_61;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v36);
        v29 = ++v49;
      }
    }
    v37 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    v38 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = (__int64)v52;
    if ( v52 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    if ( *((_QWORD *)this + 10) )
    {
      v40 = (__int64 *)*((_QWORD *)this + 9);
      v41 = v40[2];
      if ( v41 )
      {
        v40[2] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      }
      v42 = *v40;
      if ( *v40 )
      {
        *v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      if ( *((_QWORD *)this + 10) != 1LL )
      {
        memmove_0(
          *((void **)this + 9),
          (const void *)(*((_QWORD *)this + 9) + 32LL),
          32 * (*((_QWORD *)this + 10) - 1LL));
      }
      --*((_QWORD *)this + 10);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  v9 = (__int64 *)((char *)this + 176);
  if ( *((_QWORD *)this + 22) )
  {
LABEL_21:
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
LABEL_25:
    v18 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v18->lpVtbl->Release)(v18);
    }
    return 0LL;
  }
  v10 = v8 - TickCount64;
  v68 = (volatile signed __int32 *)this;
  if ( this )
  {
    do
    {
      v47 = *((_DWORD *)this + 17);
    }
    while ( v47 != 0x7FFFFFFF && v47 != _InterlockedCompareExchange((volatile signed __int32 *)this + 17, v47 + 1, v47) );
  }
  v11 = (_QWORD *)lambda_5f803f865b4b07caa2d72f9fc7ffab60_::_lambda_5f803f865b4b07caa2d72f9fc7ffab60_(
                    &v52,
                    (__int64)this,
                    (__int64 *)&v68);
  v12 = *v9;
  if ( *v9 )
  {
    *v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v13);
    v14[2] = *v11;
    v15 = v11 + 1;
    v14[3] = 0LL;
    if ( v14 + 3 != v11 + 1 )
    {
      v14[3] = *v15;
      *v15 = 0LL;
    }
    *v14 = &off_18074D768;
  }
  else
  {
    v14 = 0LL;
  }
  CurrentThreadId = GetCurrentThreadId();
  v17 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, (unsigned int)(v10 + 50), (__int64)v14, (__int64)this + 176);
  if ( v14 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
  }
  Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(&v53);
  if ( v17 >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewChangeListener,IApplicationViewCollection,IApplicationViewCollectionTestHook,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)this);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    296LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(&v68);
  ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::~ApplicationViewManagerNotification((ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v59);
  v48 = v70;
  if ( v70 )
  {
    v70 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v48->lpVtbl->Release)(v48);
  }
  return (unsigned int)v17;
}
