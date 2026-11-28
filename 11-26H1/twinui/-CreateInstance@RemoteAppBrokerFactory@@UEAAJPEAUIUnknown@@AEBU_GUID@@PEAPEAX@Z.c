/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D0EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppImmersiveIconBroker@@@WRL@Microsoft@@@012@@Z @ 0x1802D08B8 (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJV-$ComPtrRe.c)
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppPrivilegedOperationBroker@@@WRL@Microsoft@@@012@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x1802D09AC (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresent_ea_1802D09AC.c)
 *     ?VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AEAAJXZ @ 0x1802D17D0 (-VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NXZ @ 0x1802D1834 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  RemoteAppBrokerFactory *v11; // rcx
  __int64 v12; // rax
  int IsImmersiveBroker; // esi
  __int64 v14; // rdx
  RTL_SRWLOCK *v15; // rsi
  int v16; // eax
  int v17; // edi
  __int64 v18; // rdx
  RTL_SRWLOCK *v19; // rsi
  int v20; // eax
  __int64 v21; // rdx
  RTL_SRWLOCK *v22; // rsi
  __int64 v23; // rdx
  RTL_SRWLOCK *v24; // rsi
  struct IPrivilegedArrangementOperations *v25; // [rsp+20h] [rbp-20h] BYREF
  struct IPrivilegedPresentationOperations *v26; // [rsp+28h] [rbp-18h] BYREF
  struct IPrivilegedPresentationOperations *v27[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IPrivilegedArrangementOperations *Ptr; // [rsp+78h] [rbp+38h] BYREF

  if ( !a4 )
  {
    v7 = -2147024809;
    v8 = 26LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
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
  v10 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl) == 0;
  v12 = *(_QWORD *)&a3->Data1;
  if ( v10 )
  {
    if ( v12 == *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1
      && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4
      || *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1
      && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data4 )
    {
      IsImmersiveBroker = RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(v11);
      if ( IsImmersiveBroker < 0 )
      {
        v14 = 77LL;
        goto LABEL_15;
      }
      v22 = this + 3;
      if ( this[3].Ptr
        || (Ptr = (struct IPrivilegedArrangementOperations *)this[7].Ptr,
            v27[0] = (struct IPrivilegedPresentationOperations *)this[6].Ptr,
            v26 = (struct IPrivilegedPresentationOperations *)this[5].Ptr,
            v17 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
                    (__int64 *)&this[3],
                    &v26,
                    v27,
                    &Ptr),
            v17 >= 0) )
      {
        v7 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v22->Ptr)(v22->Ptr, a3, a4);
        if ( v7 < 0 )
        {
          v8 = 86LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      v23 = 84LL;
    }
    else
    {
      if ( *(_QWORD *)&a3->Data1 != *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1
        || *(_QWORD *)a3->Data4 != *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4 )
      {
        return 2147500034LL;
      }
      v24 = this + 4;
      if ( this[4].Ptr
        || (v17 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((__int64 *)&this[4]),
            v17 >= 0) )
      {
        v7 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v24->Ptr)(v24->Ptr, a3, a4);
        if ( v7 < 0 )
        {
          v8 = 94LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      v23 = 92LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v17);
    return (unsigned int)v17;
  }
  if ( v12 == *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4
    || *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data4
    || *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data4 )
  {
    IsImmersiveBroker = RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(v11);
    if ( IsImmersiveBroker < 0 )
    {
      v14 = 41LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        (const char *)(unsigned int)IsImmersiveBroker);
      return (unsigned int)IsImmersiveBroker;
    }
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 2);
    v15 = this + 3;
    if ( !this[3].Ptr )
    {
      v25 = (struct IPrivilegedArrangementOperations *)this[7].Ptr;
      v26 = (struct IPrivilegedPresentationOperations *)this[6].Ptr;
      v27[0] = (struct IPrivilegedPresentationOperations *)this[5].Ptr;
      v16 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
              (__int64 *)&this[3],
              v27,
              &v26,
              &v25);
      v17 = v16;
      if ( v16 < 0 )
      {
        v18 = 50LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)(unsigned int)v16);
LABEL_22:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
        return (unsigned int)v17;
      }
    }
    v16 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v15->Ptr)(v15->Ptr, a3, a4);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 52LL;
      goto LABEL_21;
    }
    goto LABEL_24;
  }
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4 )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 2);
    v19 = this + 4;
    if ( this[4].Ptr
      || (v20 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((__int64 *)&this[4]),
          v17 = v20,
          v20 >= 0) )
    {
      v20 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v19->Ptr)(v19->Ptr, a3, a4);
      v17 = v20;
      if ( v20 >= 0 )
      {
LABEL_24:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
        return 0LL;
      }
      v21 = 62LL;
    }
    else
    {
      v21 = 60LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_22;
  }
  return 2147500034LL;
}
