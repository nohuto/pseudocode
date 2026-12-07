/*
 * XREFs of ?DxgkpProcessBddFallbackRequest@@YAJXZ
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?DxgIsRemoteSession@@YAHXZ
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkpStopRenderAndSessionDisplayAdapters@@YAJAEAW4_DXGK_DIAG_BDD_FALLBACK_STAGE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _DXGKCALLONEXIT__lambda_b3a87ece1960c3e0e6b33fea34338e70____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_a635db05fdb9a43f61905191291c432b_::_lambda_a635db05fdb9a43f61905191291c432b_
 *     DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b___
 *     DxgkLogInternalTriageEvent
 *     DxgkSetIndirectDisplayRenderAdapter
 */

__int64 DxgkpProcessBddFallbackRequest(void)
{
  unsigned int v0; // edi
  __int64 v1; // rbx
  __int128 *v2; // rax
  __int128 v3; // xmm1
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v11; // rax
  struct DXGGLOBAL *v12; // rax
  char v13; // r14
  unsigned int v14; // ebx
  __int128 *v15; // r15
  int v16; // [rsp+50h] [rbp-69h] BYREF
  struct _LUID v17; // [rsp+58h] [rbp-61h] BYREF
  __int64 v18; // [rsp+60h] [rbp-59h] BYREF
  __int128 *v19; // [rsp+68h] [rbp-51h]
  __int128 v20[2]; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v21[112]; // [rsp+A0h] [rbp-19h] BYREF
  char v22; // [rsp+120h] [rbp+67h] BYREF
  bool v23; // [rsp+128h] [rbp+6Fh] BYREF
  int v24; // [rsp+130h] [rbp+77h] BYREF
  int v25; // [rsp+138h] [rbp+7Fh] BYREF

  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304898)
    && !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304896)
    && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13255;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Investigate why DWM failed to initialize, contact basevid",
      13255LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v0 = -1073741823;
    v24 = 1;
    v25 = -1073741823;
    v16 = 0;
    v1 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
    v23 = v1 == *((_QWORD *)DXGGLOBAL::GetGlobal() + 125);
    v2 = (__int128 *)lambda_a635db05fdb9a43f61905191291c432b_::_lambda_a635db05fdb9a43f61905191291c432b_(
                       &v18,
                       (__int64)&v25,
                       (__int64)&v24,
                       (__int64)&v23,
                       (__int64)&v16);
    v3 = v2[1];
    v20[0] = *v2;
    v20[1] = v3;
    DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b_((__int64)v21, v20);
    if ( ((dword_14016B510 - 10) & 0xFFFFFFF9) == 0 && dword_14016B510 != 12 )
    {
      v24 = 2;
      v5 = -1073741637;
LABEL_21:
      v25 = v5;
      goto LABEL_22;
    }
    if ( !(unsigned int)DxgIsRemoteSession((unsigned int)dword_14016B510, v4) )
    {
      v16 = 1;
LABEL_9:
      v0 = DxgkpStopRenderAndSessionDisplayAdapters((enum _DXGK_DIAG_BDD_FALLBACK_STAGE *)&v24);
LABEL_10:
      v25 = v0;
      DXGKCALLONEXIT__lambda_b3a87ece1960c3e0e6b33fea34338e70____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v21);
      return v0;
    }
    if ( (unsigned int)DxgIsRemoteSessionUsingWddmMonitors(v7, v6) )
    {
      v16 = 2;
      Global = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(Global);
      if ( SessionData )
      {
        *((_BYTE *)SessionData + 18505) = 0;
      }
      v11 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 124);
      if ( !v11 )
      {
        v24 = 2;
LABEL_20:
        v5 = -1073741275;
        goto LABEL_21;
      }
      v17 = *(struct _LUID *)(v11 + 412);
      v19 = v20;
      v18 = 0x100000000LL;
      v12 = DXGGLOBAL::GetGlobal();
      v25 = DXGGLOBAL::IterateAdaptersWithCallback(
              (__int64)v12,
              (__int64 (__fastcall *)(_QWORD *, __int64))DxgkpAdapterRefCallback,
              (__int64)&v18,
              4);
      if ( v25 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 13340;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"As we do not support more than one remote ID adapter we would not expect the search to fail",
          13340LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v24 = 4;
        v5 = v25;
LABEL_22:
        DXGKCALLONEXIT__lambda_b3a87ece1960c3e0e6b33fea34338e70____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v21);
        return v5;
      }
      if ( !(_DWORD)v18 )
      {
        v24 = 6;
        goto LABEL_20;
      }
      v13 = 1;
      v14 = 0;
      do
      {
        v15 = v19;
        v22 = 0;
        v25 = DxgkSetIndirectDisplayRenderAdapter(*(struct DXGADAPTER **)&v19[v14], &v17, &v22);
        if ( v25 < 0 || !v22 )
        {
          v13 = 0;
        }
        DXGADAPTER::ReleaseReference(*(DXGADAPTER **)&v15[v14++]);
      }
      while ( v14 < (unsigned int)v18 );
      if ( v13 )
      {
        v0 = 0;
        goto LABEL_10;
      }
    }
    else
    {
      v16 = 3;
      if ( v23 )
      {
        goto LABEL_9;
      }
    }
    v24 = 7;
    goto LABEL_10;
  }
  return 0LL;
}
