/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1800132A4
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1800131A0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?_EnableEdgeInput@CEdgeUiManager@@AEAAXW4EdgeInputEnableState@1@@Z @ 0x180013244 (-_EnableEdgeInput@CEdgeUiManager@@AEAAXW4EdgeInputEnableState@1@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D2B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180100C04 (-_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ @ 0x1801CFCD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *a2, char a3)
{
  unsigned int v5; // ebx
  CEdgeUiManager *v6; // rcx
  __int64 v7; // rcx
  const char *v8; // r9
  __int64 v9; // rdx
  const enum tagEDGY_LOCATION *EdgyLocationFromIndexArray; // r12
  unsigned __int64 v12; // rsi
  char *v13; // r14
  _QWORD *v14; // r15
  int v15; // eax
  __int64 v16; // rax
  _QWORD v17[2]; // [rsp+20h] [rbp-D8h] BYREF
  int v18; // [rsp+30h] [rbp-C8h]
  __int64 v19; // [rsp+34h] [rbp-C4h]
  int v20; // [rsp+3Ch] [rbp-BCh]
  _BYTE v21[16]; // [rsp+40h] [rbp-B8h] BYREF
  char v22; // [rsp+50h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v5 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( *((_QWORD *)this + 75) || !*((_QWORD *)this + 84) )
  {
    EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(v6);
    memset_0(v21, 0, 0x80uLL);
    v12 = 0LL;
    v13 = &v22;
    v14 = (_QWORD *)((char *)this + 368);
    do
    {
      *((_QWORD *)v13 - 2) = a2;
      *(_DWORD *)v13 = *((_DWORD *)EdgyLocationFromIndexArray + v12);
      v15 = *((_DWORD *)this + 62);
      if ( v15 == 1 || v15 == 2 && v12 - 2 > 1 )
        v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 24LL))(*v14);
      else
        v16 = 0LL;
      *((_QWORD *)v13 - 1) = v16;
      ++v12;
      v13 += 32;
      ++v14;
    }
    while ( v12 < 4 );
    if ( !(unsigned int)RegisterEdgy(4LL, v21) )
      return (unsigned int)ResultFromKnownLastError();
  }
  else if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    v7 = *((_QWORD *)this + 48);
    v19 = 0LL;
    v20 = 0;
    v17[0] = a2;
    v18 = 1;
    v17[1] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    if ( *((_DWORD *)this + 62) == 1 )
    {
      if ( !(unsigned int)RegisterEdgy(1LL, v17) )
      {
        v9 = 352LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v9,
                 (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
                 v8);
      }
    }
    else if ( !(unsigned int)UnregisterEdgy(1LL, v17) )
    {
      v9 = 356LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
               v8);
    }
  }
  return v5;
}
