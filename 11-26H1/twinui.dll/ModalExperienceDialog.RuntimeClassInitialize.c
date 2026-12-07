/*
 * XREFs of ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z
 * Callees:
 *     ??$AsWeak@VModalExperienceDialog@@@WRL@Microsoft@@YAJPEAVModalExperienceDialog@@PEAVWeakRef@01@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?destroy@?$__func@V_lambda_4c276c4b99c48eaf33935b610f47434b_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____lambda_585eb69854ab49d3b576d2a174270b4b___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalExperienceDialog::RuntimeClassInitialize(
        ModalExperienceDialog *this,
        void *a2,
        __int64 a3,
        int a4)
{
  __int64 v7; // r10
  HRESULT v8; // eax
  unsigned int v9; // ebx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, struct IUnknown **); // rdi
  int v12; // eax
  enum AgileReferenceOptions v13; // edx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, _QWORD, char *); // rdi
  _QWORD *v19; // r14
  __int64 *v20; // rax
  int v21; // eax
  _QWORD *v22; // rax
  struct IUnknown **v23; // rbx
  int v24; // eax
  unsigned int v25; // edi
  int refreshed; // eax
  struct IUnknown *v28; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  struct IUnknown **v30; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v32; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( (a4 & 8) != 0 )
  {
    *((_DWORD *)this + 6) = 1;
  }
  if ( *((void **)this + 20) != a2 )
  {
    ppv = a2;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&ppv);
    ppv = (LPVOID)*((_QWORD *)this + 20);
    *((_QWORD *)this + 20) = v7;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&ppv);
  }
  std::shared_ptr<ViewInfoAuto>::operator=((__int64 *)this + 21, a3);
  if ( !*(_BYTE *)(*((_QWORD *)this + 21) + 93LL) )
  {
    goto LABEL_15;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         4u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v28 = 0LL;
    v10 = ppv;
    v11 = *(__int64 (__fastcall **)(LPVOID, struct IUnknown **))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v12 = v11(v10, &v28);
    v9 = v12;
    if ( v12 < 0 )
    {
      v14 = 2773LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_13;
    }
    v12 = AgileGitPtr::Initialize(
            (ModalExperienceDialog *)((char *)this + 272),
            v13,
            &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
            v28);
    v9 = v12;
    if ( v12 < 0 )
    {
      v14 = 2775LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
LABEL_15:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
      1u,
      3u);
    *((_DWORD *)this + 58) = a4;
    if ( (a4 & 2) != 0 )
    {
      *((_DWORD *)this + 67) |= 1u;
    }
    ppv = 0LL;
    v32 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.Popups.PopupClient",
      0x2Au,
      0x29u);
    v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
            v32,
            (__int64 *)&ppv);
    v9 = v15;
    if ( v15 >= 0 )
    {
      v17 = ppv;
      v18 = *(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)ppv + 56LL);
      v19 = (_QWORD *)((char *)this + 248);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
      v15 = v18(v17, *(unsigned int *)(*(_QWORD *)a3 + 40LL), (char *)this + 248);
      v9 = v15;
      if ( v15 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 56LL))(*v19);
        v9 = v15;
        if ( v15 >= 0 )
        {
          v28 = 0LL;
          v30 = &v28;
          v20 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v30);
          v21 = Microsoft::WRL::AsWeak<ModalExperienceDialog>((__int64)this, v20);
          v9 = v21;
          if ( v21 >= 0 )
          {
            v22 = lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_(
                    &hstringHeader,
                    (__int64)this,
                    (__int64 *)&v28);
            wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____lambda_585eb69854ab49d3b576d2a174270b4b___(
              (__int64 *)&v30,
              v22);
            wistd::__function::__func<_lambda_4c276c4b99c48eaf33935b610f47434b_,long (unsigned long)>::destroy((__int64)&hstringHeader);
            v23 = v30;
            if ( v30 )
            {
              v24 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown **, char *))(*(_QWORD *)*v19 + 80LL))(
                      *v19,
                      v30,
                      (char *)this + 256);
              v25 = v24;
              if ( v24 >= 0 )
              {
                Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=(
                  (__int64 *)(*(_QWORD *)a3 + 56LL),
                  (__int64)this);
                refreshed = ModalExperienceDialog::RefreshModalState(this);
                v25 = refreshed;
                if ( refreshed >= 0 )
                {
                  ((void (__fastcall *)(struct IUnknown **))(*v23)[2].lpVtbl)(v23);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
                  v9 = 0;
                  goto LABEL_35;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  2846LL,
                  (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                  (const char *)(unsigned int)refreshed);
                ((void (__fastcall *)(struct IUnknown **))(*v23)[2].lpVtbl)(v23);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  2827LL,
                  (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                  (const char *)(unsigned int)v24);
                ((void (__fastcall *)(struct IUnknown **))(*v23)[2].lpVtbl)(v23);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
              v9 = v25;
LABEL_35:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              return v9;
            }
            v9 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2825LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)0x8007000ELL);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2800LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v21);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
          goto LABEL_35;
        }
        v16 = 2797LL;
      }
      else
      {
        v16 = 2793LL;
      }
    }
    else
    {
      v16 = 2791LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2770LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v9;
}
