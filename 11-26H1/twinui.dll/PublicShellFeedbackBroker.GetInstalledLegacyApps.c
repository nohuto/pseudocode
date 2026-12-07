/*
 * XREFs of ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z
 *     ??D?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@QEBAAEBU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@XZ
 *     ??Yvector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@H@Z
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps(
        PublicShellFeedbackBroker *this,
        struct IObjectArray **a2)
{
  HRESULT v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  int v9; // eax
  __int64 *Reserved1; // rax
  int v11; // ecx
  int v12; // r14d
  int *v13; // rax
  struct Windows::Internal::Feedback::IFeedbackItem **v14; // rax
  PublicShellFeedbackBroker *v15; // rcx
  int v16; // eax
  struct IFeedbackHubApp *v17; // rbx
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // [rsp+28h] [rbp-39h] BYREF
  __int64 v36; // [rsp+30h] [rbp-31h] BYREF
  __int64 v37; // [rsp+38h] [rbp-29h] BYREF
  int v38; // [rsp+40h] [rbp-21h] BYREF
  struct IFeedbackHubApp *v39; // [rsp+48h] [rbp-19h] BYREF
  __int64 v40; // [rsp+50h] [rbp-11h] BYREF
  int v41; // [rsp+58h] [rbp-9h] BYREF
  int *v42; // [rsp+60h] [rbp-1h]
  int v43; // [rsp+68h] [rbp+7h]
  __int64 v44; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+17h] BYREF
  HSTRING string; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v37 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  if ( !a2 )
  {
    v5 = -2147024809;
    v33 = 2147942487LL;
    v34 = 191LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    return v5;
  }
  *a2 = 0LL;
  string = 0LL;
  v3 = WindowsCreateStringReference(L"Windows.Internal.Feedback.FeedbackBroker", 0x28u, &hstringHeader, &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         (__int64)string,
         &v37);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      196LL,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v4);
    v20 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return v5;
  }
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v36);
  v5 = v6;
  if ( v6 < 0 )
  {
    v34 = 198LL;
LABEL_51:
    v33 = (unsigned int)v6;
    goto LABEL_52;
  }
  v7 = v37;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v5 = v8(v7, &v35);
  if ( (v5 & 0x80000000) != 0 )
  {
    v27 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    return v5;
  }
  v38 = 0;
  v40 = v35;
  v42 = &v38;
  v43 = 0;
  v44 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 56LL))(v35, &v41);
  *v42 = v9;
  wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::get_at_current(
    &v40,
    0);
  Reserved1 = &v40;
  hstringHeader.Reserved.Reserved1 = &v40;
  v11 = 0;
  *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
  v12 = v41;
  while ( 1 )
  {
    v13 = (int *)Reserved1[2];
    if ( v11 == v12 || *v13 < 0 )
    {
      break;
    }
    v14 = (struct Windows::Internal::Feedback::IFeedbackItem **)std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>>::operator*(&hstringHeader);
    v39 = 0LL;
    v16 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v15, *v14, &v39);
    v5 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        207LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)(unsigned int)v16);
      if ( v39 )
      {
        (*(void (__fastcall **)(struct IFeedbackHubApp *))(*(_QWORD *)v39 + 16LL))(v39);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      v30 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      v31 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      v32 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      return v5;
    }
    v17 = v39;
    v18 = (*(__int64 (__fastcall **)(__int64, struct IFeedbackHubApp *))(*(_QWORD *)v36 + 40LL))(v36, v39);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        208LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)(unsigned int)v18);
      if ( v17 )
      {
        (*(void (__fastcall **)(struct IFeedbackHubApp *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      v24 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v25 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v26 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      return v19;
    }
    if ( v17 )
    {
      (*(void (__fastcall **)(struct IFeedbackHubApp *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::vector_iterator_nothrow::operator+=((__int64)&hstringHeader);
    v11 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8];
    Reserved1 = (__int64 *)hstringHeader.Reserved.Reserved1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v36)(
         v36,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         a2);
  v5 = v6;
  if ( v6 < 0 )
  {
    v34 = 211LL;
    goto LABEL_51;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  return 0LL;
}
