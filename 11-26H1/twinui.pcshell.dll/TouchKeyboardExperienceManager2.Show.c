/*
 * XREFs of ?Show@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@AEAURect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAAEAURect@Foundation@Windows@@AEAU234@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ??0TextUIViewOptions@KeyboardHosting@@QEAA@$$QEAU01@@Z
 *     ??4?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?EnablePreloadForUser@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnInputAppRequestedShow@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@UTextUIViewOptions@2@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?reserve@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TouchKeyboardExperienceManager2::Show(__int64 a1, unsigned int a2, float *a3, __int64 a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64, __int64 *); // rbx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // rax
  float v21; // xmm1_4
  float v22; // xmm2_4
  __int64 v23; // r11
  int v24; // eax
  KeyboardHosting::InputAppPreloader *v25; // rcx
  char v27; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+51h] [rbp-AFh] BYREF
  char v29; // [rsp+52h] [rbp-AEh] BYREF
  char v30; // [rsp+53h] [rbp-ADh] BYREF
  unsigned int v31; // [rsp+54h] [rbp-ACh] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+5Ch] [rbp-A4h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v36[2]; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-80h] BYREF
  int v38; // [rsp+84h] [rbp-7Ch] BYREF
  int v39; // [rsp+88h] [rbp-78h] BYREF
  float v40; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v41; // [rsp+90h] [rbp-70h] BYREF
  __int128 v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-58h]
  _BYTE v44[56]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v45[4]; // [rsp+E8h] [rbp-18h] BYREF
  int v46; // [rsp+ECh] [rbp-14h]
  int v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F4h] [rbp-Ch]
  __int128 v49; // [rsp+F8h] [rbp-8h]
  __int128 v50; // [rsp+108h] [rbp+8h] BYREF
  __int64 v51; // [rsp+118h] [rbp+18h]
  __int128 v52; // [rsp+120h] [rbp+20h] BYREF
  __int128 v53; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v8 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v37 = *((_DWORD *)a3 + 3);
      v38 = *((_DWORD *)a3 + 2);
      v39 = *((_DWORD *)a3 + 1);
      v40 = *a3;
      v41 = a2;
      v36[0] = (std::_Ref_count_base *)"TKEM2::Show";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_180852505,
        v9,
        v10,
        (const wchar_t **)v36,
        (__int64)&v41,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v37);
    }
  }
  if ( a4 )
  {
    if ( !*(_QWORD *)(a1 + 304) )
    {
      v11 = -2147019873;
      v12 = 547LL;
      goto LABEL_6;
    }
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v53 = 0LL;
    v35 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 48LL))(a4, &v27);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 56LL))(a4, &v28);
      v11 = v13;
      if ( v13 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 64LL))(a4, &v29);
        v11 = v13;
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 72LL))(a4, &v30);
          v11 = v13;
          if ( v13 >= 0 )
          {
            v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 80LL))(a4, &v32);
            v11 = v13;
            if ( v13 >= 0 )
            {
              v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 88LL))(a4, &v33);
              v11 = v13;
              if ( v13 >= 0 )
              {
                v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 96LL))(a4, &v34);
                v11 = v13;
                if ( v13 >= 0 )
                {
                  v13 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a4 + 104LL))(a4, &v53);
                  v11 = v13;
                  if ( v13 >= 0 )
                  {
                    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 112LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                    v13 = v15(a4, &v35);
                    v11 = v13;
                    if ( v13 >= 0 )
                    {
                      v42 = 0LL;
                      v43 = 0LL;
                      v31 = 0;
                      v16 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 56LL))(v35, &v31);
                      v11 = v16;
                      if ( v16 >= 0 )
                      {
                        std::vector<Windows::Foundation::Rect>::reserve((__int64)&v42, v31);
                        v17 = 0;
                        if ( v31 )
                        {
                          while ( 1 )
                          {
                            v52 = 0LL;
                            v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v35 + 48LL))(
                                    v35,
                                    v17,
                                    &v52);
                            v19 = v18;
                            if ( v18 < 0 )
                            {
                              break;
                            }
                            std::vector<Windows::Foundation::Rect>::emplace_back<Windows::Foundation::Rect &>(
                              (__int64)&v42,
                              &v52);
                            if ( ++v17 >= v31 )
                            {
                              goto LABEL_34;
                            }
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            576LL,
                            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                            (const char *)(unsigned int)v18);
                          std::vector<Geometry::CRect>::_Tidy((__int64)&v42);
                          v11 = v19;
                          goto LABEL_46;
                        }
LABEL_34:
                        v50 = 0LL;
                        v51 = 0LL;
                        v45[0] = v27 != 0;
                        v45[1] = v28 != 0;
                        v45[2] = v29 != 0;
                        v45[3] = v30 != 0;
                        v46 = v32;
                        v47 = v33;
                        v48 = v34;
                        v49 = v53;
                        std::vector<Windows::Foundation::Rect>::operator=((void **)&v50, (void **)&v42);
                        v20 = KeyboardHosting::TextUIViewOptions::TextUIViewOptions((__int64)v44, (__int64)v45);
                        v21 = *a3;
                        v22 = a3[1];
                        LODWORD(v36[0]) = (int)*a3;
                        HIDWORD(v36[0]) = (int)v22;
                        LODWORD(v36[1]) = (int)(float)(v21 + a3[2]);
                        HIDWORD(v36[1]) = (int)(float)(v22 + a3[3]);
                        v24 = KeyboardHosting::TextUIController::OnInputAppRequestedShow(v23, a2, v36, v20);
                        v11 = v24;
                        if ( v24 >= 0 )
                        {
                          if ( *(_QWORD *)(a1 + 296) )
                          {
                            *(_OWORD *)v36 = 0LL;
                            if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo(
                                        *(RTL_SRWLOCK **)(a1 + 264),
                                        a2,
                                        (__int64 *)v36) >= 0 )
                            {
                              if ( v36[0] )
                              {
                                if ( *((_BYTE *)v36[0] + 8) == 1 )
                                {
                                  v25 = *(KeyboardHosting::InputAppPreloader **)(*(_QWORD *)(a1 + 296) + 560LL);
                                  if ( v25 )
                                  {
                                    KeyboardHosting::InputAppPreloader::EnablePreloadForUser(v25);
                                  }
                                }
                              }
                            }
                            if ( v36[1] )
                            {
                              std::_Ref_count_base::_Decref(v36[1]);
                            }
                          }
                          std::vector<Geometry::CRect>::_Tidy((__int64)&v50);
                          std::vector<Geometry::CRect>::_Tidy((__int64)&v42);
                          v11 = 0;
                          goto LABEL_46;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          591LL,
                          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                          (const char *)(unsigned int)v24);
                        std::vector<Geometry::CRect>::_Tidy((__int64)&v50);
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          571LL,
                          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                          (const char *)(unsigned int)v16);
                      }
                      std::vector<Geometry::CRect>::_Tidy((__int64)&v42);
LABEL_46:
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                      return v11;
                    }
                    v14 = 567LL;
                  }
                  else
                  {
                    v14 = 566LL;
                  }
                }
                else
                {
                  v14 = 565LL;
                }
              }
              else
              {
                v14 = 564LL;
              }
            }
            else
            {
              v14 = 563LL;
            }
          }
          else
          {
            v14 = 562LL;
          }
        }
        else
        {
          v14 = 561LL;
        }
      }
      else
      {
        v14 = 560LL;
      }
    }
    else
    {
      v14 = 559LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_46;
  }
  v11 = -2147467261;
  v12 = 546LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
    (const char *)v11);
  return v11;
}
