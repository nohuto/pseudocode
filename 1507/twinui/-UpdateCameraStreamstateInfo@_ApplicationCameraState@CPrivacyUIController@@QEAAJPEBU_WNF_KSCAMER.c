/*
 * XREFs of ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18050BA24
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18050C85C (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     WPP_SF_dSL @ 0x1801CA710 (WPP_SF_dSL.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18050BB60 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 *     WPP_SF_SLd @ 0x18050CCB8 (WPP_SF_SLd.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
        const wchar_t **this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        bool *a3)
{
  const wchar_t *v6; // r8
  unsigned __int64 v7; // rcx
  const wchar_t *v8; // rdx
  int v9; // edi
  __int64 v11; // rdx
  ULONG StreamState; // eax
  bool v13; // zf
  int v14; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids,
      a2->StreamState,
      this[4]);
  }
  v6 = this[1];
  v7 = 0LL;
  *a3 = 0;
  if ( v6 )
  {
    v8 = *this;
    while ( **(_DWORD **)v8 != a2->ProcessId )
    {
      ++v7;
      v8 += 4;
      if ( v7 >= (unsigned __int64)v6 )
        goto LABEL_9;
    }
    v11 = 0LL;
    v9 = -2147316575;
    if ( v7 < (unsigned __int64)v6 )
    {
      _mm_lfence();
      v9 = 0;
      v11 = *(_QWORD *)&(*this)[4 * v7];
    }
    if ( v9 >= 0 && v11 )
    {
      StreamState = a2->StreamState;
      v13 = *(_DWORD *)(v11 + 8) == StreamState;
      *(_DWORD *)(v11 + 8) = StreamState;
      *a3 = !v13;
      if ( !v13 )
      {
        v14 = -1;
        if ( a2->StreamState == 1 )
          v14 = 1;
        *((_DWORD *)this + 14) += v14;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_SLd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v11,
          (_DWORD)v6,
          (unsigned int)this[4],
          a2->ProcessId,
          *((_DWORD *)this + 14));
      }
    }
  }
  else
  {
LABEL_9:
    *a3 = 1;
    return (unsigned int)CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
                           (CPrivacyUIController::_ApplicationCameraState *)this,
                           a2);
  }
  return (unsigned int)v9;
}
