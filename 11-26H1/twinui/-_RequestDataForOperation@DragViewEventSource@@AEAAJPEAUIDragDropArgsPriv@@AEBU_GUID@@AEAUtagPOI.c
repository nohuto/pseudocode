/*
 * XREFs of ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801C7584
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801C6090 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800418C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     wil::RunWhenComplete_IUnknown_IInspectable____lambda_1e9c5a6bd2abe7350e189927b7debfec__IInspectable___ @ 0x1801C54EC (wil--RunWhenComplete_IUnknown_IInspectable____lambda_1e9c5a6bd2abe7350e189927b7debfec__IInspecta.c)
 *     _lambda_1e9c5a6bd2abe7350e189927b7debfec_::_lambda_1e9c5a6bd2abe7350e189927b7debfec_ @ 0x1801C5824 (_lambda_1e9c5a6bd2abe7350e189927b7debfec_--_lambda_1e9c5a6bd2abe7350e189927b7debfec_.c)
 *     _lambda_5f2e1eef7a40eb0ed19f9db4f76df212_::__lambda_5f2e1eef7a40eb0ed19f9db4f76df212_ @ 0x1801C594C (_lambda_5f2e1eef7a40eb0ed19f9db4f76df212_--__lambda_5f2e1eef7a40eb0ed19f9db4f76df212_.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801C6CB8 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C6DF0 (-InternalAddRef@-$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DragViewEventSource::_RequestDataForOperation(
        RTL_SRWLOCK *this,
        struct IDragDropArgsPriv *a2,
        const struct _GUID *a3,
        struct tagPOINT *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  __int64 (__fastcall *v11)(struct IDragDropArgsPriv *, GUID *, RTL_SRWLOCK **); // rbx
  int v12; // eax
  RTL_SRWLOCK *v13; // rbx
  __int64 (__fastcall *v14)(RTL_SRWLOCK *, PVOID, __int64 *); // rdi
  int v15; // eax
  volatile int *v16; // rdx
  __int64 *v17; // rax
  volatile int *v18; // rdx
  volatile int *v19; // rdx
  RTL_SRWLOCK *v20; // [rsp+20h] [rbp-50h] BYREF
  int v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v23; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v21 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v20, this + 10);
  v7 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *, int *))(*(_QWORD *)this[8].Ptr + 24LL))(
         this[8].Ptr,
         a3,
         &v21);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x263,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
    return v8;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
  if ( !v21 )
  {
    wil::AcquireSRWLockExclusive(&v23, this + 10);
    v10 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *))(*(_QWORD *)this[8].Ptr + 64LL))(this[8].Ptr, a3);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26D,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
      return v8;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
    v20 = 0LL;
    v11 = *(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v12 = v11(a2, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, &v20);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x272,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v12);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      return v8;
    }
    LODWORD(v23) = DragViewEventSource::GetOperationType((__int64)this, (__int64)a2);
    v22 = 0LL;
    if ( (_DWORD)v23 == 1 )
    {
      v13 = v20;
      v14 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID, __int64 *))*((_QWORD *)v20->Ptr + 11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v15 = v14(v13, this[9].Ptr, &v22);
      v8 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27A,
          (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        goto LABEL_12;
      }
      v24 = this;
      Microsoft::WRL::ComPtr<DragViewEventSource>::InternalAddRef((__int64 *)&v24, v16);
      v17 = (__int64 *)lambda_1e9c5a6bd2abe7350e189927b7debfec_::_lambda_1e9c5a6bd2abe7350e189927b7debfec_(v25, &v24);
      wil::RunWhenComplete_IUnknown_IInspectable____lambda_1e9c5a6bd2abe7350e189927b7debfec__IInspectable___(v22, v17);
      lambda_5f2e1eef7a40eb0ed19f9db4f76df212_::__lambda_5f2e1eef7a40eb0ed19f9db4f76df212_(v25, v18);
      if ( this )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
          (__int64)this,
          v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  return 0LL;
}
