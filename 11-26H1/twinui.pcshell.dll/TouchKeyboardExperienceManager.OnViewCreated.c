/*
 * XREFs of ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 * Callers:
 *     ?OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$emplace_back@AEAV?$shared_ptr@UKBViewInfo@@@std@@@?$vector@V?$shared_ptr@UKBViewInfo@@@std@@V?$allocator@V?$shared_ptr@UKBViewInfo@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@UKBViewInfo@@@1@AEAV21@@Z
 *     ??$make_shared@UKBViewInfo@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@std@@YA?AV?$shared_ptr@UKBViewInfo@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsAppDefaultView@KBViewInfo@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     ?Stop@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b0bc5d5857463ae8292f7dc9a9336359_::__lambda_b0bc5d5857463ae8292f7dc9a9336359_
 *     _lambda_b0bc5d5857463ae8292f7dc9a9336359_::_lambda_b0bc5d5857463ae8292f7dc9a9336359_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0bc5d5857463ae8292f7dc9a9336359___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TouchKeyboardExperienceManager::OnViewCreated(
        TouchKeyboardExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct EventRegistrationToken a3)
{
  __int64 v5; // rdx
  RTL_SRWLOCK *v6; // r8
  struct IUnknown ***v7; // rdi
  struct IUnknown ***v8; // r15
  __int64 v9; // r14
  __int64 *v10; // rax
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  KBViewInfo **v14; // rax
  KBViewInfo *v15; // rdi
  KBViewInfo *v16; // rdx
  const char *v17; // r9
  KBViewInfo *v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __m128i v23; // xmm6
  std::_Ref_count_base *v24; // rbx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  std::_Ref_count_base *v28; // rcx
  std::_Ref_count_base *v29; // rcx
  __int64 v31[2]; // [rsp+30h] [rbp-368h] BYREF
  KBViewInfo *v32[2]; // [rsp+40h] [rbp-358h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v33; // [rsp+50h] [rbp-348h] BYREF
  __int64 *v34; // [rsp+58h] [rbp-340h] BYREF
  std::_Ref_count_base *v35[2]; // [rsp+60h] [rbp-338h] BYREF
  RTL_SRWLOCK *v36; // [rsp+70h] [rbp-328h] BYREF
  volatile signed __int32 *v37[42]; // [rsp+80h] [rbp-318h] BYREF
  __int64 v38[48]; // [rsp+1D0h] [rbp-1C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v33 = a2;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v37,
    (__int64)"OnViewCreated");
  v37[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnViewCreated::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnViewCreated::StartActivity((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v37);
  AcquireSRWLockExclusive((PSRWLOCK)this + 52);
  v36 = (RTL_SRWLOCK *)((char *)this + 416);
  v7 = (struct IUnknown ***)*((_QWORD *)this + 53);
  v8 = (struct IUnknown ***)*((_QWORD *)this + 54);
  v9 = ((char *)v8 - (char *)v7) >> 4;
  while ( v7 != v8 && !SHIsSameObject(**v7, (struct IUnknown *)a2) )
  {
    v7 += 2;
  }
  if ( v7 != *((struct IUnknown ****)this + 54) )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v37,
      v5,
      v6);
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::Stop(
      (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v37,
      v9);
    goto LABEL_47;
  }
  v31[0] = 0LL;
  v34 = v31;
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v34);
  v11 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>((__int64)this, v10);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v34 = (__int64 *)this;
    *(_OWORD *)v32 = 0LL;
    try
    {
      v14 = (KBViewInfo **)std::make_shared<KBViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &>(
                             v35,
                             &v33);
      v15 = *v14;
      v16 = v14[1];
      *v14 = 0LL;
      v14[1] = 0LL;
      v32[0] = v15;
      v32[1] = v16;
      if ( v35[1] )
      {
        std::_Ref_count_base::_Decref(v35[1]);
      }
      KBViewInfo::InitializeIds(v15);
      std::vector<std::shared_ptr<KBViewInfo>>::emplace_back<std::shared_ptr<KBViewInfo> &>((char **)this + 53, v32);
    }
    catch ( ... )
    {
      LODWORD(v33) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x1516,
                       (unsigned int)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                       v17);
      if ( v32[1] )
      {
        std::_Ref_count_base::_Decref(v32[1]);
      }
      v12 = (unsigned int)v33;
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
LABEL_48:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
      TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v37);
      return v12;
    }
    v18 = v32[0];
    if ( !(_DWORD)v9 || KBViewInfo::IsAppDefaultView(v32[0]) )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v18 + 344LL))(*(_QWORD *)v18, 3LL);
      v12 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5406LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
        if ( v32[1] )
        {
          std::_Ref_count_base::_Decref(v32[1]);
        }
        v22 = v31[0];
        if ( v31[0] )
        {
          v31[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        goto LABEL_27;
      }
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v18 + 344LL))(*(_QWORD *)v18, 1LL);
      v12 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5410LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v19);
        if ( v32[1] )
        {
          std::_Ref_count_base::_Decref(v32[1]);
        }
        v20 = v31[0];
        if ( v31[0] )
        {
          v31[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        goto LABEL_27;
      }
    }
    v23 = 0LL;
    *(_OWORD *)v35 = 0LL;
    v24 = v32[1];
    if ( v32[1] )
    {
      v23 = *(__m128i *)v32;
      *(_OWORD *)v35 = *(_OWORD *)v32;
      _InterlockedIncrement((volatile signed __int32 *)v32[1] + 3);
    }
    v25 = lambda_b0bc5d5857463ae8292f7dc9a9336359_::_lambda_b0bc5d5857463ae8292f7dc9a9336359_(
            v38,
            &v33,
            v31,
            &v34,
            v35,
            v37);
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_b0bc5d5857463ae8292f7dc9a9336359___(
            v27,
            v26,
            *((_DWORD *)this + 241),
            v25);
    lambda_b0bc5d5857463ae8292f7dc9a9336359_::__lambda_b0bc5d5857463ae8292f7dc9a9336359_(v38);
    if ( (v12 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5475LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)v12);
      v28 = (std::_Ref_count_base *)_mm_srli_si128(v23, 8).m128i_u64[0];
      if ( v28 )
      {
        std::_Ref_count_base::_Decwref(v28);
      }
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
      }
      goto LABEL_45;
    }
    v29 = (std::_Ref_count_base *)_mm_srli_si128(v23, 8).m128i_u64[0];
    if ( v29 )
    {
      std::_Ref_count_base::_Decwref(v29);
    }
    if ( v24 )
    {
      std::_Ref_count_base::_Decref(v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
LABEL_47:
    v12 = 0;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5388LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
  v13 = v31[0];
  if ( v31[0] )
  {
    v31[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_27:
  if ( this != (TouchKeyboardExperienceManager *)-416LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 52);
  }
  v37[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnViewCreated::`vftable';
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(v37);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)v37);
  return v12;
}
