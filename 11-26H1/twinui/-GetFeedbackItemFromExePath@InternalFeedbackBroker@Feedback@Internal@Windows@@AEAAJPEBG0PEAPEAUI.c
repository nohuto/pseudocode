/*
 * XREFs of ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x1800300B8
 * Callers:
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180215E50 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002DDE8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F4C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Fee.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18002FD00 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        struct Windows::Internal::Feedback::IFeedbackItem **a4)
{
  HRESULT HasPackageQueryCapability; // ebx
  PCNZWCH *v8; // rsi
  struct Windows::Internal::Feedback::IFeedbackItem *v9; // rcx
  char *v10; // rax
  struct Windows::Internal::Feedback::IFeedbackItem *v11; // rdi
  _QWORD *v12; // rbx
  HSTRING *v13; // r13
  HSTRING *v14; // r12
  const WCHAR *v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rbx
  HRESULT String; // eax
  __int64 v19; // rbx
  unsigned __int64 v20; // r9
  __int64 v21; // rbx
  HRESULT v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  struct Windows::Internal::Feedback::IFeedbackItem *v26; // rcx
  struct Windows::Internal::Feedback::IFeedbackItem *v28; // rcx
  __int64 v29; // rdx
  PCNZWCH *v30; // [rsp+20h] [rbp-30h] BYREF
  PCNZWCH v31; // [rsp+28h] [rbp-28h]
  PCNZWCH v32; // [rsp+30h] [rbp-20h]
  PCNZWCH sourceString; // [rsp+38h] [rbp-18h]
  __int64 v34; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct Windows::Internal::Feedback::IFeedbackItem *v36; // [rsp+80h] [rbp+30h] BYREF

  v30 = 0LL;
  v36 = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(this);
  if ( HasPackageQueryCapability >= 0 )
  {
    if ( a2 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          *a4 = 0LL;
          HasPackageQueryCapability = PicRetrieveFileInfo(a2, 16400LL, &v30);
          if ( HasPackageQueryCapability < 0 )
            goto LABEL_41;
          v8 = v30;
          v9 = v36;
          if ( v36 )
          {
            v36 = 0LL;
            (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v9 + 16LL))(v9);
          }
          v36 = 0LL;
          v10 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
          v11 = (struct Windows::Internal::Feedback::IFeedbackItem *)v10;
          if ( v10 )
          {
            v12 = v10 + 16;
            Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v10 + 16));
            *((_QWORD *)v11 + 7) = 1LL;
            *(_QWORD *)v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::`vftable';
            *((_QWORD *)v11 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
            *v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *(_QWORD *)v11 = &Windows::Internal::Feedback::InternalFeedbackItem::`vftable';
            *((_QWORD *)v11 + 1) = &Windows::Internal::Feedback::InternalFeedbackItem::`vftable'{for `IWeakReferenceSource'};
            *v12 = &Windows::Internal::Feedback::InternalFeedbackItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
            *((_QWORD *)v11 + 8) = 0LL;
            v13 = (HSTRING *)((char *)v11 + 72);
            *((_QWORD *)v11 + 9) = 0LL;
            *((_QWORD *)v11 + 10) = 0LL;
            v14 = (HSTRING *)((char *)v11 + 88);
            *((_QWORD *)v11 + 11) = 0LL;
            v34 = 0LL;
            v32 = *v8;
            v31 = v8[1];
            v15 = v8[2];
            sourceString = v15;
            v16 = -1LL;
            v17 = -1LL;
            do
              ++v17;
            while ( v15[v17] );
            WindowsDeleteString(0LL);
            *((_QWORD *)v11 + 8) = 0LL;
            String = WindowsCreateString(sourceString, v17, (HSTRING *)v11 + 8);
            HasPackageQueryCapability = String;
            if ( String < 0 )
            {
              v25 = 24LL;
              v20 = (unsigned int)String;
              goto LABEL_23;
            }
            v19 = -1LL;
            do
              ++v19;
            while ( v31[v19] );
            WindowsDeleteString(*v13);
            *v13 = 0LL;
            HasPackageQueryCapability = WindowsCreateString(v31, v19, (HSTRING *)v11 + 9);
            v20 = (unsigned int)HasPackageQueryCapability;
            if ( HasPackageQueryCapability < 0 )
            {
              v25 = 25LL;
              goto LABEL_23;
            }
            v21 = -1LL;
            do
              ++v21;
            while ( v32[v21] );
            WindowsDeleteString(*((HSTRING *)v11 + 10));
            *((_QWORD *)v11 + 10) = 0LL;
            HasPackageQueryCapability = WindowsCreateString(v32, v21, (HSTRING *)v11 + 10);
            v20 = (unsigned int)HasPackageQueryCapability;
            if ( HasPackageQueryCapability < 0 )
            {
              v25 = 26LL;
              goto LABEL_23;
            }
            do
              ++v16;
            while ( a3[v16] );
            WindowsDeleteString(*v14);
            *v14 = 0LL;
            v22 = WindowsCreateString(a3, v16, (HSTRING *)v11 + 11);
            HasPackageQueryCapability = v22;
            v20 = (unsigned int)v22;
            if ( v22 < 0 )
            {
              v25 = 27LL;
LABEL_23:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v25,
                (int)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
                (const char *)v20);
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v11);
              Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v34);
              goto LABEL_24;
            }
            v36 = v11;
            (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, __int64, __int64, _QWORD))(*(_QWORD *)v11 + 8LL))(
              v11,
              v23,
              v24,
              (unsigned int)v22);
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v11);
            HasPackageQueryCapability = 0;
          }
          else
          {
            HasPackageQueryCapability = -2147024882;
          }
LABEL_24:
          PicFreeFileInfo(v30);
          if ( HasPackageQueryCapability >= 0 )
          {
            v26 = 0LL;
            *a4 = v36;
            goto LABEL_26;
          }
LABEL_41:
          v26 = v36;
LABEL_26:
          if ( v26 )
          {
            v36 = 0LL;
            (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v26 + 16LL))(v26);
          }
          return (unsigned int)HasPackageQueryCapability;
        }
        v29 = 238LL;
      }
      else
      {
        v29 = 237LL;
      }
    }
    else
    {
      v29 = 236LL;
    }
    HasPackageQueryCapability = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)0x80070057LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    return (unsigned int)HasPackageQueryCapability;
  }
  v28 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return (unsigned int)HasPackageQueryCapability;
}
