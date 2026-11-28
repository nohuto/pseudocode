/*
 * XREFs of ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x180503A5C
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800F3358 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ @ 0x180221BB8 (--1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@Z @ 0x1804FE230 (--$Make@V-$CTaskWrapper@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@ComTaskPool@Internal@Win.c)
 *     ??0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@AEBUAsyncTranscodeCallback@CTranscodedImage@@AEBV?$shared_ptr@U?$atomic@_N@std@@@2@AEB_NAEAY0IA@$$CBGAEAY0CA@$$CBG@Z @ 0x1804FEAD4 (--0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV-$shared_ptr@UAsyncTranscodeResult@CTrans.c)
 *     ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804FEBAC (--0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z.c)
 *     ??1_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ @ 0x1804FED34 (--1_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180503E5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_180503E5C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTranscodedImage::_StartAsyncInit(
        CTranscodedImage *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4,
        unsigned int a5,
        bool a6,
        bool a7,
        unsigned __int16 *a8)
{
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rbx
  int v14; // edi
  unsigned __int64 v15; // r10
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  char v19; // di
  _BYTE **v20; // r14
  __int64 *v21; // rax
  volatile int *v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rcx
  DWORD CurrentThreadId; // eax
  int v26; // esi
  bool v28[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v30[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v32; // [rsp+68h] [rbp-98h]
  void (__fastcall ***v33[4])(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[400]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v35[32]; // [rsp+220h] [rbp+120h] BYREF
  unsigned __int16 v36[128]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v12 = (unsigned __int16 *)operator new(0x970uLL);
  v13 = v12;
  v29 = (__int64)v12;
  if ( v12 )
  {
    *(_OWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = 1;
    *((_DWORD *)v12 + 3) = 1;
    *(_QWORD *)v12 = &std::_Ref_count_obj2<CTranscodedImage::AsyncTranscodeResult>::`vftable';
    memset_0(v12 + 8, 0, 0x960uLL);
  }
  else
  {
    v13 = 0LL;
  }
  v30[0] = v13 + 8;
  v30[1] = v13;
  v14 = StringCchCopyW(v13 + 270, 0x104uLL, a2);
  if ( v14 >= 0 )
  {
    v14 = StringCchCopyW(v13 + 10, v15, a3);
    if ( v14 >= 0 )
    {
      *((_DWORD *)v13 + 468) = *((_DWORD *)this + 152);
      *((_DWORD *)v13 + 469) = a5;
      *((_BYTE *)v13 + 1880) = a4;
      *((_BYTE *)v13 + 1882) = a6;
      *((_QWORD *)v13 + 301) = this;
      v17 = StringCchCopyW(v36, 0x80uLL, a8);
      v14 = v17;
      if ( v17 >= 0 )
      {
        v17 = StringCchCopyW(v35, 0x20uLL, (unsigned __int16 *)this + 566);
        v14 = v17;
        if ( v17 >= 0 )
        {
          v28[0] = a7;
          CTranscodedImage::AsyncTranscodeCallback::AsyncTranscodeCallback(
            (CTranscodedImage::AsyncTranscodeCallback *)v33,
            (CTranscodedImage *)((char *)this + 2696));
          v29 = 0LL;
          v19 = winrt::Windows::Foundation::operator==(v33, &v29);
          if ( v29 )
            winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v29);
          if ( v19 )
          {
            v14 = -2147418113;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE7B,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)0x8000FFFFLL);
            CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback((CTranscodedImage::AsyncTranscodeCallback *)v33);
          }
          else
          {
            v20 = (_BYTE **)((char *)this + 2152);
            std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v31, (_QWORD *)this + 269);
            _lambda_daf3796f611d5e93bbd2f904d8fd1877_::_lambda_daf3796f611d5e93bbd2f904d8fd1877_(
              (__int64)v34,
              v30,
              (__int64)v33,
              &v31,
              v28,
              v36,
              v35);
            v21 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_daf3796f611d5e93bbd2f904d8fd1877_ &>,_lambda_daf3796f611d5e93bbd2f904d8fd1877_ &>(
                    &v29,
                    (const struct _lambda_daf3796f611d5e93bbd2f904d8fd1877_ *)v34);
            v23 = *v21;
            *v21 = 0LL;
            v24 = v29;
            if ( v29 )
            {
              v29 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
                v24,
                v22);
            }
            CurrentThreadId = GetCurrentThreadId();
            v26 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v23, 0LL);
            if ( v23 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            if ( v26 < 0 )
              **v20 = 0;
            _lambda_daf3796f611d5e93bbd2f904d8fd1877_::~_lambda_daf3796f611d5e93bbd2f904d8fd1877_((_lambda_daf3796f611d5e93bbd2f904d8fd1877_ *)v34);
            if ( v32 )
              std::_Ref_count_base::_Decref(v32);
            CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback((CTranscodedImage::AsyncTranscodeCallback *)v33);
            v14 = v26;
          }
          goto LABEL_28;
        }
        v18 = 3702LL;
      }
      else
      {
        v18 = 3700LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v17);
LABEL_28:
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
      return (unsigned int)v14;
    }
    v16 = 3690LL;
  }
  else
  {
    v16 = 3689LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v14);
  if ( v13 )
    goto LABEL_28;
  return (unsigned int)v14;
}
