/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18003AB40
 * Callers:
 *     <none>
 * Callees:
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18000DD4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISubGroupCategorySortData@GridGrouping@@UISubGroupSortData@2@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002FDE0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISubGroupCategory.c)
 *     ??_G?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033660 (--_G-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003DA60 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ??$WrapWithTask@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_bcb80419a2ba66f283e856440601b9ea_@@@Z @ 0x18003E064 (--$WrapWithTask@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_G?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071CE0 (--_G-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180097570 (--_E-$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6D60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChanged(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v6; // r14
  HWND ForegroundWindow; // r12
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // r14
  unsigned int v11; // edi
  volatile int *v12; // rdx
  __int64 v13; // rbx
  int Error; // r15d
  Windows::Internal::ComTaskPool::TaskData *v15; // rdi
  Windows::Internal::ComTaskPool::TaskData *v16; // rcx
  Windows::Internal::ComTaskPool::TaskData *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  LPSTREAM *v20; // rbx
  unsigned int (__fastcall *v21)(LPSTREAM *, volatile int *); // rdi
  Windows::Internal::ComTaskPool::CRemoteTask *v22; // rdi
  unsigned int (__fastcall *v23)(Windows::Internal::ComTaskPool::CRemoteTask *, volatile int *); // rbx
  void *(__fastcall *v24)(Windows::Internal::ComTaskPool::CRemoteTask *__hidden, unsigned int); // rbx
  __int64 v25; // r13
  __int64 v26; // r13
  __int64 v27; // r13
  int v29; // [rsp+28h] [rbp-79h]
  __int64 v30; // [rsp+50h] [rbp-51h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-49h]
  int v32; // [rsp+60h] [rbp-41h] BYREF
  Windows::Internal::ComTaskPool::TaskData *v33[2]; // [rsp+68h] [rbp-39h] BYREF
  CSwitchUserDataEngine *v34; // [rsp+78h] [rbp-29h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v35; // [rsp+80h] [rbp-21h] BYREF
  HWND v36; // [rsp+88h] [rbp-19h] BYREF
  __int64 v37; // [rsp+90h] [rbp-11h]
  __int64 v38; // [rsp+98h] [rbp-9h]
  __int64 v39; // [rsp+A0h] [rbp-1h] BYREF
  unsigned int v40; // [rsp+A8h] [rbp+7h]
  __int64 v41; // [rsp+B0h] [rbp+Fh]
  __int64 v42; // [rsp+B8h] [rbp+17h]
  __int64 v43; // [rsp+C0h] [rbp+1Fh]
  __int64 v44; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v43 = -2LL;
  v6 = 0;
  if ( !*(_BYTE *)(a1 + 304) )
    return 0LL;
  if ( a3 )
  {
    if ( a3 <= 9 )
    {
      v9 = 644;
      if ( _bittest(&v9, a3) )
        goto LABEL_16;
    }
    return 0LL;
  }
  v36 = 0LL;
  v32 = 0;
  v38 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v30 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 192LL))(a2, &v32);
  if ( v32
    && IsWindowVisible(ForegroundWindow)
    && (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v30) >= 0
    && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v30 + 24LL))(v30, &v36) >= 0 )
  {
    v6 = ForegroundWindow == v36;
  }
  v8 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v38 = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  if ( !v6 )
    return 0LL;
LABEL_16:
  v10 = a1 - 88;
  v37 = a1 - 88;
  if ( a1 != 88 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(a1 - 88);
  v42 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v39 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v40 = a3;
  v41 = a1 - 88;
  if ( a1 != 88 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(a1 - 88);
  v11 = *(_DWORD *)(a1 + 96);
  v13 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_bcb80419a2ba66f283e856440601b9ea_>(&v35, &v39);
  if ( v13 )
  {
    v44 = 0LL;
    hObject = 0LL;
    v34 = 0LL;
    *(_OWORD *)v33 = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(hObject, 0LL, 2LL, v11, v13, v33, &v34);
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    v15 = v33[0];
    v16 = v33[0];
    v17 = v33[1];
    if ( v33[0] )
    {
      v18 = (_QWORD *)((char *)v33[0] + 24);
      v15 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v33[0] + 3);
      v33[0] = v15;
      *v18 = 0LL;
      if ( v17 == v16 )
        v17 = 0LL;
      v33[1] = v17;
    }
    if ( v16 )
    {
      do
      {
        Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v16);
        v16 = v15;
        if ( v15 )
        {
          v19 = (_QWORD *)((char *)v15 + 24);
          v15 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v15 + 3);
          *v19 = 0LL;
          if ( v17 == v16 )
            v17 = 0LL;
          v33[1] = v17;
        }
      }
      while ( v16 );
      v33[0] = v15;
    }
    v20 = (LPSTREAM *)v34;
    if ( Error >= 0 && v34 )
    {
      Error = 0;
      if ( WaitForSingleObject(*((HANDLE *)v34 + 7), 0xFFFFFFFF) == -1 )
        Error = ResultFromKnownLastError();
      if ( (*((_BYTE *)v20 + 132) & 2) == 0 )
      {
        CloseHandle(v20[7]);
        v20[7] = 0LL;
      }
      if ( Error >= 0 )
        Error = *((_DWORD *)v20 + 12);
    }
    if ( hObject )
    {
      AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( !Windows::Internal::ComTaskPool::s_hEventCache )
      {
        Windows::Internal::ComTaskPool::s_hEventCache = hObject;
        hObject = 0LL;
      }
      ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( hObject )
        CloseHandle(hObject);
    }
    if ( v20 )
    {
      v34 = 0LL;
      v21 = (unsigned int (__fastcall *)(LPSTREAM *, volatile int *))(*v20)[2].__vftable;
      if ( v21 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v20,
          v12);
      else
        ((void (__fastcall *)(LPSTREAM *))v21)(v20);
    }
  }
  else
  {
    Error = -2147024882;
  }
  v22 = v35;
  if ( !v35 )
    goto LABEL_84;
  v35 = 0LL;
  v23 = *(unsigned int (__fastcall **)(Windows::Internal::ComTaskPool::CRemoteTask *, volatile int *))(*(_QWORD *)v22 + 16LL);
  if ( v23 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    goto LABEL_83;
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
          (Windows::Internal::ComTaskPool::CRemoteTask *)((char *)v22 + 12),
          v12) )
  {
    v24 = *(void *(__fastcall **)(Windows::Internal::ComTaskPool::CRemoteTask *__hidden, unsigned int))(*(_QWORD *)v22 + 32LL);
    if ( (char *)v24 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::`vector deleting destructor'
      || (char *)v24 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::`vector deleting destructor' )
    {
      v25 = *((_QWORD *)v22 + 4);
      if ( v25 )
      {
        *((_QWORD *)v22 + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v26 = *((_QWORD *)v22 + 2);
      if ( !v26 )
        goto LABEL_63;
      *((_QWORD *)v22 + 2) = 0LL;
    }
    else
    {
      if ( (char *)v24 != (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b833a1123963f735a57d6eca10a1194b_>::`scalar deleting destructor' )
      {
        if ( (char *)v24 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor'(
            (__int64)v22,
            (volatile int *)1);
        }
        else if ( v24 == Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(v22, 1u);
        }
        else if ( (char *)v24 == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
        {
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
            v22,
            1);
        }
        else if ( (char *)v24 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor'(
            v22,
            1LL);
        }
        else if ( (char *)v24 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor'(
            v22,
            1LL);
        }
        else
        {
          v24(v22, 1u);
        }
LABEL_81:
        v22 = Microsoft::WRL::Details::ModuleBase::module_;
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          v23 = *(unsigned int (__fastcall **)(Windows::Internal::ComTaskPool::CRemoteTask *, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_83:
          ((void (__fastcall *)(Windows::Internal::ComTaskPool::CRemoteTask *))v23)(v22);
          goto LABEL_84;
        }
        goto LABEL_84;
      }
      v27 = *((_QWORD *)v22 + 4);
      if ( v27 )
      {
        *((_QWORD *)v22 + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      v26 = *((_QWORD *)v22 + 3);
      if ( !v26 )
      {
LABEL_63:
        *((_DWORD *)v22 + 3) = -1073741823;
        operator delete(v22);
        goto LABEL_81;
      }
      *((_QWORD *)v22 + 3) = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    goto LABEL_63;
  }
LABEL_84:
  if ( v10 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( a2 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( Error < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x58B,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)Error,
      v29);
  if ( a2 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( v10 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)Error;
}
