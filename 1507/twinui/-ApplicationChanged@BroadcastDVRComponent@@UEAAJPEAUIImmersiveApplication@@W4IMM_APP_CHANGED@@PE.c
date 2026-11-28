/*
 * XREFs of ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003C2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISubGroupCategorySortData@GridGrouping@@UISubGroupSortData@2@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002FDE0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISubGroupCategory.c)
 *     ??_G?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033660 (--_G-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003DA60 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$WrapWithTask@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@Z @ 0x18005BFE8 (--$WrapWithTask@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x180060900 (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_G?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071CE0 (--_G-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180097570 (--_E-$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6D60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BroadcastDVRComponent::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v7; // rsi
  unsigned int v8; // edi
  volatile int *v9; // rdx
  __int64 v10; // rbx
  int Error; // r15d
  __int64 v12; // rbx
  Windows::Internal::ComTaskPool::CRemoteTask *v13; // rdi
  unsigned int (__fastcall *v14)(Windows::Internal::ComTaskPool::CRemoteTask *, volatile int *); // rbx
  void *(__fastcall *v15)(Windows::Internal::ComTaskPool::CRemoteTask *__hidden, unsigned int); // rbx
  __int64 v16; // r13
  __int64 v17; // r13
  __int64 v18; // r13
  int v19; // [rsp+28h] [rbp-59h]
  __int64 v20; // [rsp+58h] [rbp-29h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v21; // [rsp+60h] [rbp-21h] BYREF
  __int64 v22; // [rsp+68h] [rbp-19h]
  __int64 v23; // [rsp+70h] [rbp-11h]
  __int64 v24; // [rsp+78h] [rbp-9h] BYREF
  int v25; // [rsp+80h] [rbp-1h]
  __int64 v26; // [rsp+88h] [rbp+7h]
  __int128 v27; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+A0h] [rbp+1Fh]
  __int64 v29; // [rsp+A8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v29 = -2LL;
  if ( !*(_BYTE *)(a1 + 312) || ((a3 - 6) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v23 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = a1 - 80;
  v22 = a1 - 80;
  if ( a1 != 80 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 - 80);
  v24 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v25 = a3;
  v26 = a1 - 80;
  if ( a1 != 80 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 - 80);
  v8 = *(_DWORD *)(a1 + 104);
  v10 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_5fb48cecdf37c3bddc90c572f32da25c_>(&v21, &v24);
  if ( v10 )
  {
    v28 = 0LL;
    v20 = 0LL;
    v27 = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v20);
    Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(0LL, 0LL, 2LL, v8, v10, &v27, &v20);
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::TaskList *)&v27);
    if ( Error >= 0 )
    {
      v12 = v20;
      if ( v20 )
      {
        Error = 0;
        if ( WaitForSingleObject(*(HANDLE *)(v20 + 56), 0xFFFFFFFF) == -1 )
          Error = ResultFromKnownLastError();
        if ( (*(_BYTE *)(v12 + 132) & 2) == 0 )
        {
          CloseHandle(*(HANDLE *)(v12 + 56));
          *(_QWORD *)(v12 + 56) = 0LL;
        }
        if ( Error >= 0 )
          Error = *(_DWORD *)(v12 + 48);
      }
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v20);
  }
  else
  {
    Error = -2147024882;
  }
  v13 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    v14 = *(unsigned int (__fastcall **)(Windows::Internal::ComTaskPool::CRemoteTask *, volatile int *))(*(_QWORD *)v13 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (Windows::Internal::ComTaskPool::CRemoteTask *)((char *)v13 + 12),
              v9) )
      {
        v15 = *(void *(__fastcall **)(Windows::Internal::ComTaskPool::CRemoteTask *__hidden, unsigned int))(*(_QWORD *)v13 + 32LL);
        if ( (char *)v15 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::`vector deleting destructor'
          || (char *)v15 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::`vector deleting destructor' )
        {
          v16 = *((_QWORD *)v13 + 4);
          if ( v16 )
          {
            *((_QWORD *)v13 + 4) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          v17 = *((_QWORD *)v13 + 2);
          if ( !v17 )
            goto LABEL_32;
          *((_QWORD *)v13 + 2) = 0LL;
        }
        else
        {
          if ( (char *)v15 != (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b833a1123963f735a57d6eca10a1194b_>::`scalar deleting destructor' )
          {
            if ( (char *)v15 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor'(
                (__int64)v13,
                (volatile int *)1);
            }
            else if ( v15 == Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(v13, 1u);
            }
            else if ( (char *)v15 == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
                v13,
                1);
            }
            else if ( (char *)v15 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor'(
                v13,
                1LL);
            }
            else if ( (char *)v15 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor'(
                v13,
                1LL);
            }
            else
            {
              v15(v13, 1u);
            }
LABEL_50:
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
            goto LABEL_53;
          }
          v18 = *((_QWORD *)v13 + 4);
          if ( v18 )
          {
            *((_QWORD *)v13 + 4) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          v17 = *((_QWORD *)v13 + 3);
          if ( !v17 )
          {
LABEL_32:
            *((_DWORD *)v13 + 3) = -1073741823;
            operator delete(v13);
            goto LABEL_50;
          }
          *((_QWORD *)v13 + 3) = 0LL;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        goto LABEL_32;
      }
    }
    else
    {
      ((void (__fastcall *)(Windows::Internal::ComTaskPool::CRemoteTask *))v14)(v13);
    }
  }
LABEL_53:
  if ( v7 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( a2 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( Error < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x41C,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)Error,
      v19);
  if ( v7 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( a2 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  return (unsigned int)Error;
}
