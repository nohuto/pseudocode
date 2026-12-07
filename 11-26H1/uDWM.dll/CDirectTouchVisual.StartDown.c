/*
 * XREFs of ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 * Callers:
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 *     ?StopDownDelayTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopFadeTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDirectTouchVisual::StartDown(
        __int64 a1,
        const struct tagPOINT *a2,
        const struct tagRECT *a3,
        int a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  CBaseObject *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // r9
  int v13; // esi
  DWORD v14; // r9d
  double v15; // xmm1_8
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+30h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 296) = a4;
  *(_BYTE *)(a1 + 328) = 0;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmDirectTouchDownAnimation_BeginDraw_Info,
      (__int64)a3,
      1u,
      &v20);
  }
  CDirectTouchVisual::StopFadeTimeline((CDirectTouchVisual *)a1);
  CDirectTouchVisual::StopDownTimeline((CDirectTouchVisual *)a1, v7, v8);
  CDirectTouchVisual::StopDownDelayTimeline((CDirectTouchVisual *)a1);
  v9 = (CBaseObject *)CTimeline<float>::operator new();
  v20.Ptr = (ULONGLONG)v9;
  if ( v9 )
  {
    CTimelineBase::CTimelineBase(v9, *(float *)(a1 + 292), 0.0, 0.0, 0);
    *v12 = &CTimeline<float>::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)(a1 + 320) = v12;
  if ( !v12 )
  {
    v13 = -2147024882;
    v16 = 102;
    v14 = -2147024882;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, v16, 0LL);
    CDirectTouchVisual::Stop((CDirectTouchVisual *)a1, v17, v18);
    return (unsigned int)v13;
  }
  v13 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1, v10, v11, (__int64)v12);
  v14 = v13;
  if ( v13 < 0 )
  {
    v16 = 104;
    goto LABEL_11;
  }
  CDirectTouchVisual::UpdateLocationWithScalar((CDirectTouchVisual *)a1, a2, a3, *(float *)(a1 + 280));
  CImage::SetBitmapSource(*(CImage **)(a1 + 336), *(struct CBitmapSource **)(a1 + 344));
  if ( (*(_BYTE *)(a1 + 296) & 1) != 0 )
  {
    v15 = *(float *)(a1 + 272);
  }
  else
  {
    v15 = 0.0;
  }
  CVisual::SetOpacity((CVisual *)a1, v15);
  return (unsigned int)v13;
}
