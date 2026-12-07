/*
 * XREFs of ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 * Callers:
 *     ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 *     ?OnPrimaryViewShowingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewShowingResponseEventArgs@45678@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_one_at_back@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAAEAUtagRECT@@$$QEAU2@@Z
 *     ??$create_and_initialize@U?$vector_impl@URect@Foundation@Windows@winrt@@V?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@V?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@@impl@winrt@@YAPEAU?$vector_impl@URect@Foundation@Windows@winrt@@V?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@01@$$QEAV?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@@Z
 *     ??$create_and_initialize@UInputViewOptions@KeyboardHosting@@AEA_NAEA_NAEA_NAEA_NW4ViewAnimationKind@2Shell@Internal@Windows@winrt@@W4ViewEffectKind@24567@W4ViewZOrder@24567@URect@Foundation@67@AEAU?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@67@@impl@winrt@@YAPEAUInputViewOptions@KeyboardHosting@@AEA_N000$$QEAW4ViewAnimationKind@3Shell@Internal@Windows@1@$$QEAW4ViewEffectKind@35671@$$QEAW4ViewZOrder@35671@$$QEAURect@Foundation@71@AEAU?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@71@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444444AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?reserve@?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@QEAAX_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedShow(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        __int64 a4)
{
  const struct _tlgProvider_t *v8; // r8
  __int64 v9; // r9
  __int128 *v10; // rdi
  __int128 *v11; // rsi
  _QWORD *v12; // rax
  signed int v13; // eax
  __int64 v14; // rax
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // r9
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, _QWORD, unsigned int *, __int64); // r15
  __int64 v18; // r9
  __int64 v19; // rdi
  signed int v20; // eax
  int v21; // eax
  const char *v22; // r9
  __int64 result; // rax
  int v24; // [rsp+20h] [rbp-128h]
  char v25; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v26[7]; // [rsp+81h] [rbp-C7h] BYREF
  __int64 v27; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+90h] [rbp-B8h] BYREF
  int v29; // [rsp+98h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v31[2]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int v32[8]; // [rsp+C0h] [rbp-88h] BYREF
  int v33; // [rsp+E0h] [rbp-68h] BYREF
  int v34; // [rsp+E4h] [rbp-64h] BYREF
  int v35; // [rsp+E8h] [rbp-60h] BYREF
  int v36; // [rsp+ECh] [rbp-5Ch] BYREF
  __int128 v37; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v38; // [rsp+100h] [rbp-48h]
  __int64 v39; // [rsp+108h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    v39 = a4;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v8 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        *(_QWORD *)v32 = (__int64)(*(_QWORD *)(a4 + 40) - *(_QWORD *)(a4 + 32)) >> 4;
        v25 = *(_BYTE *)(a4 + 3);
        v26[0] = *(_BYTE *)(a4 + 2);
        v33 = *(_DWORD *)(a4 + 12);
        v34 = *(_DWORD *)(a4 + 8);
        v35 = *(_DWORD *)(a4 + 4);
        v36 = a3[3];
        LODWORD(v31[0]) = a3[2];
        v29 = a3[1];
        LODWORD(v28) = *a3;
        LODWORD(v27) = a2;
        *(_QWORD *)&v30 = "TabTipAdapter::InvokeInputAppRequestedShow";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          (__int64)v8,
          byte_180858B35,
          (__int64)v8,
          v9,
          (const wchar_t **)&v30,
          (__int64)&v27,
          (__int64)&v28,
          (__int64)&v29,
          (__int64)v31,
          (__int64)&v36,
          (__int64)&v35,
          (__int64)&v34,
          (__int64)&v33,
          (__int64)v26,
          (__int64)&v25,
          (__int64)v32);
      }
    }
    v37 = 0LL;
    v38 = 0LL;
    std::vector<winrt::Windows::Foundation::Rect>::reserve(
      (__int64)&v37,
      (__int64)(*(_QWORD *)(a4 + 40) - *(_QWORD *)(a4 + 32)) >> 4);
    v10 = *(__int128 **)(a4 + 32);
    v11 = *(__int128 **)(a4 + 40);
    while ( v10 != v11 )
    {
      v30 = *v10;
      std::vector<tagRECT>::_Emplace_one_at_back<tagRECT>((__int64)&v37, &v30);
      ++v10;
    }
    v12 = winrt::impl::create_and_initialize<winrt::impl::vector_impl<winrt::Windows::Foundation::Rect,std::vector<winrt::Windows::Foundation::Rect>,winrt::impl::single_threaded_collection_base>,std::vector<winrt::Windows::Foundation::Rect>>((__int64 *)&v37);
    *(_QWORD *)&v30 = (unsigned __int64)(v12 + 2) & -(__int64)(v12 != 0LL);
    v28 = 0LL;
    v32[0] = 0;
    *(_OWORD *)&v32[2] = 0LL;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v30 + 64LL))(v30, &v28);
    winrt::check_hresult((signed int *)&v27, v13, v32);
    v31[0] = v28;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
    v30 = *(_OWORD *)(a4 + 16);
    LODWORD(v27) = *(_DWORD *)(a4 + 12);
    LODWORD(v28) = *(_DWORD *)(a4 + 8);
    v29 = *(_DWORD *)(a4 + 4);
    v14 = winrt::impl::create_and_initialize<KeyboardHosting::InputViewOptions,bool &,bool &,bool &,bool &,enum winrt::Windows::Internal::Shell::KeyboardHosting::ViewAnimationKind,enum winrt::Windows::Internal::Shell::KeyboardHosting::ViewEffectKind,enum winrt::Windows::Internal::Shell::KeyboardHosting::ViewZOrder,winrt::Windows::Foundation::Rect,winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Rect> &>(
            (char *)a4,
            (char *)(a4 + 1),
            (char *)(a4 + 2),
            (char *)(a4 + 3),
            &v29,
            (int *)&v28,
            (int *)&v27,
            &v30,
            v31);
    *(_QWORD *)&v30 = (v14 + 16) & -(__int64)(v14 != 0);
    v16 = *(_QWORD *)(a1 + 72);
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, __int64))(*(_QWORD *)v16 + 80LL);
    if ( (_QWORD)v30 )
    {
      v28 = 0LL;
      v32[0] = 0;
      *(_OWORD *)&v32[2] = 0LL;
      v15 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))((v14 + 16) & -(__int64)(v14 != 0));
      v20 = (**v15)(v15, &winrt::impl::guid_v<Windows::Internal::Shell::KeyboardHosting::IViewOptions>, &v28);
      winrt::check_hresult((signed int *)&v27, v20, v32);
      v18 = v28;
      v27 = v28;
      v19 = v28;
    }
    else
    {
      v27 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
    }
    *(float *)v32 = (float)(int)*a3;
    *(float *)&v32[1] = (float)(int)a3[1];
    *(float *)&v32[2] = (float)(a3[2] - *a3);
    *(float *)&v32[3] = (float)(a3[3] - a3[1]);
    v21 = v17(v16, a2, v32, v18);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        180LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v21,
        v24);
    }
    if ( v19 )
    {
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v27);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v31);
    if ( (_QWORD)v37 )
    {
      std::_Deallocate<16>((void *)v37, (struct std::nothrow_t *)((v38 - v37) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    std::vector<Geometry::CRect>::_Tidy(a4 + 32);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v27) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xB6,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                     v22);
    std::vector<Geometry::CRect>::_Tidy(v39 + 32);
    return (unsigned int)v27;
  }
  return result;
}
