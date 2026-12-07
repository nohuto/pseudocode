/*
 * XREFs of ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?AlphaChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?EnsureRemoteAppTarget@CTopLevelWindow@@QEAAJPEAVCWindowData@@@Z
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_ServerWindowRounding@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(CTopLevelWindow *this, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( !*((_QWORD *)this + 98) )
  {
    return v3;
  }
  v6 = *((_QWORD *)this + 87);
  if ( !v6 )
  {
    return v3;
  }
  v7 = 3;
  v12 = 0LL;
  HIDWORD(v12) = 1065353216;
  if ( *(_QWORD *)(v6 + 424) || (*(_BYTE *)(v6 + 737) & 0x40) == 0 || (*(_DWORD *)(v6 + 120) & 0x200000) != 0 )
  {
    HIDWORD(v12) = 0;
    goto LABEL_12;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_ServerWindowRounding>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RAIL_ServerWindowRounding>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 8) <= 5 )
  {
    v8 = *((_QWORD *)this + 26);
    if ( v8 )
    {
      if ( *(float *)(v8 + 248) != 0.0 )
      {
        HIDWORD(v12) = 998277249;
LABEL_12:
        v7 = 1;
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 98) + 32LL))(*((_QWORD *)this + 98), v7);
  v3 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x1772u, 0LL);
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 98) + 72LL))(
            *((_QWORD *)this + 98),
            &v12);
    v3 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x1773u, 0LL);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                            + 32LL)
                                              + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                   + 6)
                                                                 + 32LL));
      v3 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x1774u, 0LL);
      }
    }
  }
  return v3;
}
