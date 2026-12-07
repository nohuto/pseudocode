/*
 * XREFs of ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callers:
 *     ??1TouchEdgeGestureProcessor@@QEAA@XZ
 *     ?EnableTouchEdgeGesture@TouchEdgeGestureManager@@UEAAJ_N@Z
 *     ?Initialize@TouchEdgeGestureProcessor@@QEAAXPEAUIImmersiveMonitorManager@@AEBV?$function@$$A6A_NXZ@std@@@Z
 *     wistd::__function::__func__lambda_8962cfcd3708def1512ebc9bce7f07a8__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$RegisterShellSource@I@TouchEdgeGestureTelemetry@@SAX$$QEAI@Z
 *     ??$UnregisterShellSource@I@TouchEdgeGestureTelemetry@@SAX$$QEAI@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?push_back@?$vector@U?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@std@@V?$allocator@U?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@std@@@2@@std@@QEAAX$$QEAU?$pair@W4InputGestureSourceType@Input@Internal@UI@Windows@winrt@@_N@2@@Z
 *     ?WatchCurrentThread@TouchEdgeGestureTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration(__int64 a1, char a2)
{
  int *v4; // rbx
  int *v5; // rdi
  __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  signed int v9; // eax
  signed int v10; // eax
  __int128 v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h]
  unsigned int v13; // [rsp+48h] [rbp-21h] BYREF
  __int128 v14; // [rsp+50h] [rbp-19h]
  _BYTE v15[96]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v16; // [rsp+D0h] [rbp+67h] BYREF
  signed int v17; // [rsp+E0h] [rbp+77h] BYREF
  signed int v18; // [rsp+E8h] [rbp+7Fh] BYREF

  TouchEdgeGestureTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v15, "UpdateTouchEdgeGestureRegistration");
  if ( *(_QWORD *)(a1 + 104) )
  {
    v11 = 0LL;
    v12 = 0LL;
    LODWORD(v16) = 0;
    BYTE4(v16) = (a2 & 4) != 0;
    std::vector<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>::push_back(
      (__int64)&v11,
      &v16);
    LODWORD(v16) = 2;
    BYTE4(v16) = (a2 & 8) != 0;
    std::vector<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>::push_back(
      (__int64)&v11,
      &v16);
    LODWORD(v16) = 3;
    BYTE4(v16) = (a2 & 0x12) != 0;
    std::vector<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>::push_back(
      (__int64)&v11,
      &v16);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      LODWORD(v16) = 1;
      BYTE4(v16) = a2 & 1;
      std::vector<std::pair<enum winrt::Windows::UI::Internal::Input::InputGestureSourceType,bool>>::push_back(
        (__int64)&v11,
        &v16);
    }
    v5 = (int *)*((_QWORD *)&v11 + 1);
    v4 = (int *)v11;
    if ( (_QWORD)v11 != *((_QWORD *)&v11 + 1) )
    {
      do
      {
        v6 = *(__int64 **)(a1 + 104);
        v7 = *v4;
        v8 = *v6;
        v13 = 0;
        v14 = 0LL;
        if ( *((_BYTE *)v4 + 4) )
        {
          v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64))(v8 + 96))(
                 v6,
                 v7,
                 (unsigned int)*v4,
                 2LL);
          winrt::check_hresult(&v17, v9, &v13);
          LODWORD(v16) = *v4;
          TouchEdgeGestureTelemetry::RegisterShellSource<unsigned int>((int *)&v16);
        }
        else
        {
          v10 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v8 + 104))(v6, v7);
          winrt::check_hresult(&v18, v10, &v13);
          LODWORD(v16) = *v4;
          TouchEdgeGestureTelemetry::UnregisterShellSource<unsigned int>((int *)&v16);
        }
        v4 += 2;
      }
      while ( v4 != v5 );
      v4 = (int *)v11;
    }
    if ( v4 )
    {
      std::_Deallocate<16>(v4, (struct std::nothrow_t *)((v12 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF8uLL));
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
}
