/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z
 * Callers:
 *     ?_EnableEdgeInput@CEdgeUiManager@@AEAAXW4EdgeInputEnableState@1@@Z
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *a2, char a3)
{
  unsigned int v5; // ebx
  CEdgeUiManager *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const char *v10; // r9
  __int64 v11; // rdx
  const enum tagEDGY_LOCATION *EdgyLocationFromIndexArray; // r12
  unsigned __int64 v14; // rsi
  char *v15; // r14
  _QWORD *v16; // r15
  int v17; // eax
  __int64 v18; // rax
  _QWORD v19[2]; // [rsp+20h] [rbp-D8h] BYREF
  int v20; // [rsp+30h] [rbp-C8h]
  __int64 v21; // [rsp+34h] [rbp-C4h]
  int v22; // [rsp+3Ch] [rbp-BCh]
  _BYTE v23[16]; // [rsp+40h] [rbp-B8h] BYREF
  char v24; // [rsp+50h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v5 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( *((_QWORD *)this + 75) || !*((_QWORD *)this + 84) )
  {
    EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(v6);
    memset_0(v23, 0, 0x80uLL);
    v14 = 0LL;
    v15 = &v24;
    v16 = (_QWORD *)((char *)this + 368);
    do
    {
      *((_QWORD *)v15 - 2) = a2;
      *(_DWORD *)v15 = *((_DWORD *)EdgyLocationFromIndexArray + v14);
      v17 = *((_DWORD *)this + 62);
      if ( v17 == 1 || v17 == 2 && v14 - 2 > 1 )
      {
        v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 24LL))(*v16);
      }
      else
      {
        v18 = 0LL;
      }
      *((_QWORD *)v15 - 1) = v18;
      ++v14;
      v15 += 32;
      ++v16;
    }
    while ( v14 < 4 );
    if ( !(unsigned int)RegisterEdgy(4LL, (__int64)v23) )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    v7 = *((_QWORD *)this + 48);
    v21 = 0LL;
    v22 = 0;
    v19[0] = a2;
    v20 = 1;
    v19[1] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    if ( *((_DWORD *)this + 62) == 1 )
    {
      if ( !(unsigned int)RegisterEdgy(1LL, (__int64)v19) )
      {
        v11 = 352LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v11,
                 (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
                 v10);
      }
    }
    else if ( !(unsigned int)UnregisterEdgy(1LL, (__int64)v19, v8, v9) )
    {
      v11 = 356LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v11,
               (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
               v10);
    }
  }
  return v5;
}
