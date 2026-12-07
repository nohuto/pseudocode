/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppImmersiveIconBroker@@@WRL@Microsoft@@@012@@Z
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppPrivilegedOperationBroker@@@WRL@Microsoft@@@012@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall RemoteAppBrokerFactory::CreateInstance(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  bool v10; // zf
  enum PROCESS_UICONTEXT *v11; // rdx
  RemoteAppBrokerFactory *v12; // rcx
  void **v13; // r8
  __int64 v14; // rax
  int IsImmersiveBroker; // esi
  __int64 v16; // rdx
  RTL_SRWLOCK *v17; // rsi
  int v18; // eax
  int v19; // edi
  __int64 v20; // rdx
  RTL_SRWLOCK *v21; // rsi
  int v22; // eax
  __int64 v23; // rdx
  RTL_SRWLOCK *v24; // rsi
  __int64 v25; // rdx
  RTL_SRWLOCK *v26; // rsi
  struct IPrivilegedArrangementOperations *v27; // [rsp+20h] [rbp-20h] BYREF
  struct IPrivilegedPresentationOperations *v28; // [rsp+28h] [rbp-18h] BYREF
  struct IPrivilegedPresentationOperations *v29[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IPrivilegedArrangementOperations *Ptr; // [rsp+78h] [rbp+38h] BYREF

  if ( !a4 )
  {
    v7 = -2147024809;
    v8 = 26LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    v8 = 30LL;
    goto LABEL_3;
  }
  v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl) == 0;
  v14 = *(_QWORD *)&a3->Data1;
  if ( v10 )
  {
    if ( v14 == *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1
      && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4
      || *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1
      && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data4 )
    {
      IsImmersiveBroker = RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(v12, v11, v13);
      if ( IsImmersiveBroker < 0 )
      {
        v16 = 77LL;
        goto LABEL_15;
      }
      v24 = this + 3;
      if ( this[3].Ptr
        || (Ptr = (struct IPrivilegedArrangementOperations *)this[7].Ptr,
            v29[0] = (struct IPrivilegedPresentationOperations *)this[6].Ptr,
            v28 = (struct IPrivilegedPresentationOperations *)this[5].Ptr,
            v19 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
                    (__int64 *)&this[3],
                    &v28,
                    v29,
                    &Ptr),
            v19 >= 0) )
      {
        v7 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v24->Ptr)(v24->Ptr, a3, a4);
        if ( v7 < 0 )
        {
          v8 = 86LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      v25 = 84LL;
    }
    else
    {
      if ( *(_QWORD *)&a3->Data1 != *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1
        || *(_QWORD *)a3->Data4 != *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4 )
      {
        return 2147500034LL;
      }
      v26 = this + 4;
      if ( this[4].Ptr
        || (v19 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((__int64 *)&this[4]),
            v19 >= 0) )
      {
        v7 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v26->Ptr)(v26->Ptr, a3, a4);
        if ( v7 < 0 )
        {
          v8 = 94LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      v25 = 92LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  if ( v14 == *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4
    || *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data4
    || *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data4 )
  {
    IsImmersiveBroker = RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(v12, v11, v13);
    if ( IsImmersiveBroker < 0 )
    {
      v16 = 41LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        (const char *)(unsigned int)IsImmersiveBroker);
      return (unsigned int)IsImmersiveBroker;
    }
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 2);
    v17 = this + 3;
    if ( !this[3].Ptr )
    {
      v27 = (struct IPrivilegedArrangementOperations *)this[7].Ptr;
      v28 = (struct IPrivilegedPresentationOperations *)this[6].Ptr;
      v29[0] = (struct IPrivilegedPresentationOperations *)this[5].Ptr;
      v18 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
              (__int64 *)&this[3],
              v29,
              &v28,
              &v27);
      v19 = v18;
      if ( v18 < 0 )
      {
        v20 = 50LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)(unsigned int)v18);
LABEL_22:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
        return (unsigned int)v19;
      }
    }
    v18 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v17->Ptr)(v17->Ptr, a3, a4);
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = 52LL;
      goto LABEL_21;
    }
    goto LABEL_24;
  }
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4 )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 2);
    v21 = this + 4;
    if ( this[4].Ptr
      || (v22 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((__int64 *)&this[4]),
          v19 = v22,
          v22 >= 0) )
    {
      v22 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v21->Ptr)(v21->Ptr, a3, a4);
      v19 = v22;
      if ( v22 >= 0 )
      {
LABEL_24:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
        return 0LL;
      }
      v23 = 62LL;
    }
    else
    {
      v23 = 60LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_22;
  }
  return 2147500034LL;
}
