/*
 * XREFs of ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x180365460
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x180365830 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FindEx@V_WnfKSCameraStreamstateInfoProcessFinder@@@?$CTSimpleFixedArray@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V?$CSimpleArrayStandardCompareHelper@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@@@@@QEBAJAEBV_WnfKSCameraStreamstateInfoProcessFinder@@AEBQEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_K_K@Z @ 0x180364838 (--$FindEx@V_WnfKSCameraStreamstateInfoProcessFinder@@@-$CTSimpleFixedArray@PEAU_WNF_KSCAMERA_STR.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x180365534 (-_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_ST.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::_ApplicationCameraState::UpdateCameraStreamstateInfo(
        PrivacyFlyoutHelper::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        bool *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  const struct _WNF_KSCAMERA_STREAMSTATE_INFO *v13; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0;
  v12 = 0LL;
  v13 = a2;
  if ( (unsigned int)CTSimpleFixedArray<_WNF_KSCAMERA_STREAMSTATE_INFO *,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>::FindEx<_WnfKSCameraStreamstateInfoProcessFinder>(
                       this,
                       (__int64)a2,
                       (_DWORD **)&v13,
                       &v12) != -2147319765 )
  {
    if ( v12 >= *((_QWORD *)this + 1) )
    {
      v6 = -2147316575;
      v7 = 65LL;
      goto LABEL_12;
    }
    v8 = *(_QWORD *)(*(_QWORD *)this + 8 * v12);
    if ( v8 )
    {
      *a3 = *(_DWORD *)(v8 + 8) != a2->StreamState;
      *(_DWORD *)(v8 + 8) = a2->StreamState;
      if ( *a3 )
      {
        v9 = 1;
        if ( a2->StreamState != 1 )
          v9 = -1;
        *((_DWORD *)this + 14) += v9;
      }
    }
    return 0LL;
  }
  *a3 = 1;
  v6 = PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState(this, a2);
  if ( v6 >= 0 )
    return 0LL;
  v7 = 60LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
