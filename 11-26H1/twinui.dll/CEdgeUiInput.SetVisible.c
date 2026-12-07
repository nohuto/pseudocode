/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_IsFullScreenAppOnThisMonitor@CEdgeUiInput@@AEAA_NXZ
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaSn@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CEdgeUiInput::SetVisible(HWND *this, char a2, __int64 a3, int *a4)
{
  unsigned __int8 v4; // bl
  char IsShareWindowCommandSourceAvailable; // r15
  bool v7; // al
  TabletModeHelpers *v8; // rcx
  TabletModeHelpers *v9; // rcx
  char v10; // r14
  char v11; // si
  char v12; // cl
  const char *v13; // r9
  unsigned int v14; // eax
  bool v15; // zf
  bool v16; // zf
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a2;
  try
  {
    IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(
                                            (ShareWindowHelpers *)this,
                                            a2,
                                            a3,
                                            a4);
    v7 = CEdgeUiInput::_IsFullScreenAppOnThisMonitor((CEdgeUiInput *)(this - 3))
      || IsShareWindowCommandSourceAvailable && *((_BYTE *)this + 184);
    *((_BYTE *)this + 135) = v7;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
      || !TabletModeHelpers::IsTabletMode(v8) )
    {
      v10 = 0;
    }
    else
    {
      v10 = 1;
      if ( TabletModeHelpers::IsTabletModeAutoHideEnabled(v9) )
      {
        v11 = 1;
        goto LABEL_13;
      }
    }
    v11 = 0;
LABEL_13:
    v12 = IsWindowVisible(this[15]);
    v14 = *((_DWORD *)this + 28);
    if ( v14 == 4 )
    {
      v15 = !CEdgeUiInput::s_fDisableTopLeft;
    }
    else
    {
      if ( v14 != 5 && v14 != 7 )
      {
        if ( v14 == 2 )
        {
          if ( CEdgeUiInput::s_fDisableTitlebarInvocation )
          {
            goto LABEL_16;
          }
          if ( v10 )
          {
            goto LABEL_31;
          }
          v16 = *((_BYTE *)this + 135) == 0;
        }
        else
        {
          if ( v14 != 3 )
          {
            if ( v14 < 2 )
            {
              return 0LL;
            }
            goto LABEL_31;
          }
          if ( CEdgeUiInput::s_fDisableTaskbarInvocation )
          {
            goto LABEL_16;
          }
          if ( *((_BYTE *)this + 135) )
          {
            goto LABEL_31;
          }
          v16 = v11 == 0;
        }
        if ( !v16 )
        {
          goto LABEL_31;
        }
        goto LABEL_16;
      }
      v15 = !CEdgeUiInput::s_fDisableTopRight;
    }
    if ( !v15 )
    {
LABEL_16:
      v4 = 0;
    }
LABEL_31:
    if ( v12 != v4 )
    {
      ShowWindow(this[15], 4 * v4);
      if ( v4 )
      {
        if ( IsShareWindowCommandSourceAvailable )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
            1u,
            0);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
            1u,
            1u);
        }
      }
    }
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D8,
                           (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
                           v13);
  }
  return result;
}
