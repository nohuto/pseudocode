/*
 * XREFs of ?DragCompleteWorker@CAppViewManager@@AEAAJAEBU_GUID@@UtagPOINT@@@Z
 * Callers:
 *     ?DragComplete@CAppViewManager@@UEAAJAEBU_GUID@@UtagPOINT@@@Z
 *     _lambda_a438b0fa36b7a8b204c2fdad76d51327_::operator()
 * Callees:
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0_lambda_8310241115156db3d8926b31d9f5a4c3_@@QEAA@PEAV?$SimpleVectorIterator@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@V?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@4Collections@Foundation@5@UDisplayRegionIdLifetimeTraits@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAEAEAV_lambda_08f4cb743079a90dc8e15f092a1add52_@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z
 *     ?_TransferAllWindowsToNextGlomWorker@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIImmersiveApplication@@W4ApplicationDisappearReason@@@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_107ada97ff1c8014cd1cbc74ca9b56fe_::_lambda_107ada97ff1c8014cd1cbc74ca9b56fe_
 *     _lambda_1b91a7a6515db6d6d798acc687776bab_::__lambda_1b91a7a6515db6d6d798acc687776bab_
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_107ada97ff1c8014cd1cbc74ca9b56fe___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppViewManager::DragCompleteWorker(
        CAppViewManager *this,
        const struct _GUID *a2,
        struct tagPOINT a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  CAppViewManager *v9; // rsi
  __int64 v10; // rcx
  GUID **v11; // rdi
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, const struct _GUID *, _QWORD); // rbx
  int v14; // eax
  int v15; // edi
  CAppViewManager *v16; // rsi
  __int64 v17; // rcx
  GUID **v18; // rbx
  int v19; // eax
  CAppViewManager *v20; // rsi
  __int64 v21; // rcx
  GUID **v22; // rbx
  int v23; // eax
  int v24; // eax
  CAppViewManager *v25; // rsi
  __int64 v26; // rcx
  GUID **v27; // rdi
  struct IApplicationView **v28; // r9
  int ViewForApplication; // eax
  CAppViewManager *v30; // rsi
  __int64 v31; // rcx
  GUID **v32; // rbx
  __int64 *v33; // rax
  __int64 v34; // rcx
  CAppViewManager *v35; // rsi
  __int64 v36; // rcx
  GUID **v37; // rbx
  struct IUnknown *v39; // [rsp+30h] [rbp-39h] BYREF
  __int64 v40; // [rsp+38h] [rbp-31h] BYREF
  CAppViewManager *v41[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 (__fastcall ***v42[3])(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-19h] BYREF
  GUID **v43; // [rsp+68h] [rbp-1h]
  __int64 v44[9]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v46; // [rsp+D0h] [rbp+67h] BYREF
  struct tagPOINT v47; // [rsp+E0h] [rbp+77h] BYREF
  __int64 (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // [rsp+E8h] [rbp+7Fh] BYREF

  v47 = a3;
  v42[0] = 0LL;
  v5 = _lambda_8310241115156db3d8926b31d9f5a4c3_::_lambda_8310241115156db3d8926b31d9f5a4c3_(
         (HSTRING_HEADER *)v44,
         (__int64)this,
         (__int64)a2,
         (__int64)v42);
  *(_OWORD *)v41 = *(_OWORD *)v5;
  v43 = (GUID **)v5[2];
  CIAMGlobals::AcquireExclusive(v6, &v39);
  v46 = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, int *))(**((_QWORD **)this + 23) + 24LL))(
         *((_QWORD *)this + 23),
         a2,
         &v46);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1162LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v7);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v39);
    v9 = v41[0];
    if ( (int)CAppViewManager::_ObliterateOperation(
                v41[0],
                (const struct _GUID *)_mm_srli_si128(*(__m128i *)v41, 8).m128i_i64[0]) < 0 )
    {
      v11 = v43;
      if ( *v43 )
      {
        CIAMGlobals::AcquireExclusive(v10, &v48);
        CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)v9, *v11, 0LL, -3);
        (*(void (__fastcall **)(_QWORD, GUID *))(**((_QWORD **)v9 + 15) + 176LL))(*((_QWORD *)v9 + 15), *v11);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v48);
      }
    }
    goto LABEL_39;
  }
  if ( v46 )
  {
    v48 = 0LL;
    v12 = *((_QWORD *)this + 23);
    v13 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, _QWORD))(*(_QWORD *)v12 + 56LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
    v14 = v13(v12, a2, &v48);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1167LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v39);
      v16 = v41[0];
      if ( (int)CAppViewManager::_ObliterateOperation(
                  v41[0],
                  (const struct _GUID *)_mm_srli_si128(*(__m128i *)v41, 8).m128i_i64[0]) < 0 )
      {
        v18 = v43;
        if ( *v43 )
        {
          CIAMGlobals::AcquireExclusive(v17, &v39);
          CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)v16, *v18, 0LL, -3);
          (*(void (__fastcall **)(_QWORD, GUID *))(**((_QWORD **)v16 + 15) + 176LL))(*((_QWORD *)v16 + 15), *v18);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v39);
        }
      }
LABEL_11:
      v8 = v15;
      goto LABEL_39;
    }
    if ( v48 )
    {
      v19 = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplicationInternal>(&v48, (__int64 *)v42);
      v15 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1170LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v39);
        v20 = v41[0];
        if ( (int)CAppViewManager::_ObliterateOperation(
                    v41[0],
                    (const struct _GUID *)_mm_srli_si128(*(__m128i *)v41, 8).m128i_i64[0]) < 0 )
        {
          v22 = v43;
          if ( *v43 )
          {
            CIAMGlobals::AcquireExclusive(v21, &v39);
            CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)v20, *v22, 0LL, -3);
            (*(void (__fastcall **)(_QWORD, GUID *))(**((_QWORD **)v20 + 15) + 176LL))(*((_QWORD *)v20 + 15), *v22);
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v39);
          }
        }
        goto LABEL_11;
      }
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, __int64, __int64))(**((_QWORD **)this + 23) + 40LL))(
            *((_QWORD *)this + 23),
            a2,
            1LL,
            1LL);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1174LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v23);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v39);
  if ( !v42[0] )
  {
LABEL_38:
    v8 = 0;
    goto LABEL_39;
  }
  v39 = 0LL;
  v24 = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplication>(v42, (__int64 *)&v39);
  v8 = v24;
  if ( v24 >= 0 )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           *((IUnknown **)this + 15),
                           v39,
                           (struct IImmersiveApplication *)&v40,
                           v28);
    v15 = ViewForApplication;
    if ( ViewForApplication < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1186LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
      v30 = v41[0];
      if ( (int)CAppViewManager::_ObliterateOperation(
                  v41[0],
                  (const struct _GUID *)_mm_srli_si128(*(__m128i *)v41, 8).m128i_i64[0]) < 0 )
      {
        v32 = v43;
        if ( *v43 )
        {
          CIAMGlobals::AcquireExclusive(v31, v41);
          CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)v30, *v32, 0LL, -3);
          (*(void (__fastcall **)(_QWORD, GUID *))(**((_QWORD **)v30 + 15) + 176LL))(*((_QWORD *)v30 + 15), *v32);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v41);
        }
      }
      goto LABEL_11;
    }
    v33 = lambda_107ada97ff1c8014cd1cbc74ca9b56fe_::_lambda_107ada97ff1c8014cd1cbc74ca9b56fe_(
            v44,
            &v40,
            (__int64 *)&v47);
    v15 = ShellPositionerHelpers::PerformCallbackOnView__lambda_107ada97ff1c8014cd1cbc74ca9b56fe___(
            *((IUnknown **)this + 15),
            v40,
            v33);
    lambda_1b91a7a6515db6d6d798acc687776bab_::__lambda_1b91a7a6515db6d6d798acc687776bab_(v44);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1200LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
      v35 = v41[0];
      if ( (int)CAppViewManager::_ObliterateOperation(
                  v41[0],
                  (const struct _GUID *)_mm_srli_si128(*(__m128i *)v41, 8).m128i_i64[0]) < 0 )
      {
        v37 = v43;
        if ( *v43 )
        {
          CIAMGlobals::AcquireExclusive(v36, v41);
          CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)v35, *v37, 0LL, -3);
          (*(void (__fastcall **)(_QWORD, GUID *))(**((_QWORD **)v35 + 15) + 176LL))(*((_QWORD *)v35 + 15), *v37);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v41);
        }
      }
      goto LABEL_11;
    }
    CIAMGlobals::AcquireExclusive(v34, v41);
    (*((void (__fastcall **)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))*v42[0] + 69))(v42[0], 0LL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v41);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1182LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v24);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
  v25 = v41[0];
  if ( (int)CAppViewManager::_ObliterateOperation(
              v41[0],
              (const struct _GUID *)_mm_srli_si128(*(__m128i *)v41, 8).m128i_i64[0]) < 0 )
  {
    v27 = v43;
    if ( *v43 )
    {
      CIAMGlobals::AcquireExclusive(v26, v41);
      CAppViewManager::_TransferAllWindowsToNextGlomWorker((__int64)v25, *v27, 0LL, -3);
      (*(void (__fastcall **)(_QWORD, GUID *))(**((_QWORD **)v25 + 15) + 176LL))(*((_QWORD *)v25 + 15), *v27);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v41);
    }
  }
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v42);
  return v8;
}
