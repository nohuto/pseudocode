/*
 * XREFs of ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 * Callers:
 *     ?OnFlick@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERFLICK@@@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MonitorDpiFromPoint@CDesktopManager@@SAIUtagPOINT@@@Z
 *     ?PostFlickFeedbackUpdate@CContactManager@@QEAAJIW4FLICK_TYPE@@PEBUtagPOINT@@_N@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CFlickVisual@@UEAAXXZ
 *     __security_check_cookie
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CFlickVisual::Start(__int64 a1, POINT *a2, __int64 a3, int a4)
{
  int v4; // edi
  CTimelineBase *v7; // rcx
  CBaseObject *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  int BitmapFromAtlas; // r14d
  int v15; // r14d
  __int64 v16; // rcx
  int *v17; // rax
  unsigned int v18; // eax
  CBaseObject **v19; // r12
  void *Theme; // rax
  DWORD v21; // r9d
  _DWORD *v22; // rdi
  LONG left; // r13d
  LONG top; // r12d
  HMONITOR v25; // rax
  int v26; // ecx
  int v27; // ebx
  int v28; // eax
  CDesktopManager *v29; // rcx
  int v30; // r8d
  unsigned int v31; // edx
  unsigned int nNumerator; // [rsp+30h] [rbp-D0h]
  int v34; // [rsp+40h] [rbp-C0h]
  _DWORD v35[43]; // [rsp+44h] [rbp-BCh] BYREF
  tagMONITORINFO mi; // [rsp+F0h] [rbp-10h] BYREF

  *(POINT *)(a1 + 232) = *a2;
  v4 = a3;
  *(_DWORD *)(a1 + 228) = a3;
  *(_DWORD *)(a1 + 224) = a4;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(a1, &UdwmFlickVisual_Start, a3);
  }
  v7 = *(CTimelineBase **)(a1 + 280);
  if ( v7 )
  {
    CTimelineBase::Release(v7);
  }
  v8 = (CBaseObject *)CTimeline<float>::operator new();
  if ( !v8 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    goto LABEL_33;
  }
  v9 = CTimeline<float>::CTimeline<float>(v8, *(float *)(a1 + 276), 0.0, 1.0, 0);
  *(_QWORD *)(a1 + 280) = v9;
  if ( !v9 )
  {
LABEL_33:
    BitmapFromAtlas = -2147024882;
    v18 = 64;
    goto LABEL_34;
  }
  v13 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1, v10, v11, v12);
  BitmapFromAtlas = v13;
  if ( v13 < 0 )
  {
    v21 = v13;
    v18 = 66;
    goto LABEL_35;
  }
  v35[3] = 2;
  v35[0] = 6;
  v15 = 0;
  v35[11] = 6;
  v34 = 0;
  v35[1] = 1;
  v35[2] = 7;
  v35[13] = 7;
  v35[6] = 9;
  v35[17] = 9;
  v35[10] = 11;
  v35[14] = 13;
  v35[25] = 13;
  v35[21] = 11;
  v35[8] = 10;
  v35[19] = 10;
  v35[18] = 15;
  v35[29] = 15;
  v16 = 21LL;
  v35[26] = 19;
  v35[37] = 19;
  v17 = v35;
  v35[30] = 21;
  v35[32] = 21;
  v35[38] = 21;
  v35[4] = 8;
  v35[5] = 3;
  v35[7] = 4;
  v35[9] = 5;
  v35[12] = 12;
  v35[15] = 8;
  v35[16] = 14;
  v35[20] = 16;
  v35[22] = 17;
  v35[23] = 12;
  v35[24] = 18;
  v35[27] = 14;
  v35[28] = 20;
  v35[31] = 16;
  v35[33] = 17;
  v35[34] = 22;
  v35[35] = 18;
  v35[36] = 23;
  v35[39] = 20;
  v35[40] = 24;
  do
  {
    if ( *(v17 - 1) == v4 )
    {
      v15 = *v17;
    }
    v17 += 2;
    --v16;
  }
  while ( v16 );
  if ( !v15 )
  {
    BitmapFromAtlas = -2147467259;
    v18 = 110;
LABEL_34:
    v21 = BitmapFromAtlas;
    goto LABEL_35;
  }
  v19 = (CBaseObject **)(a1 + 248);
  if ( *(_QWORD *)(a1 + 248) )
  {
    CBaseObject::Release(*v19);
  }
  Theme = (void *)CDesktopManager::GetTheme(2);
  BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, v15, 0LL, (struct CBitmapSource **)(a1 + 248));
  v21 = BitmapFromAtlas;
  if ( BitmapFromAtlas < 0 )
  {
    v18 = 117;
LABEL_35:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, v18, 0LL);
    CFlickVisual::Stop((CFlickVisual *)a1);
    return (unsigned int)BitmapFromAtlas;
  }
  v22 = (_DWORD *)(a1 + 264);
  *(_QWORD *)(a1 + 264) = *((_QWORD *)*v19 + 16);
  nNumerator = CDesktopManager::MonitorDpiFromPoint(*a2);
  if ( nNumerator < 0x90 )
  {
    *v22 = 32;
    *(_DWORD *)(a1 + 268) = 32;
  }
  CVisual::SetSize(*(CVisual **)(a1 + 256), (const struct tagSIZE *)(a1 + 264));
  left = *(_DWORD *)(a1 + 232) - *v22 / 2;
  top = *(_DWORD *)(a1 + 236) - *(_DWORD *)(a1 + 268) / 2;
  v25 = MonitorFromPoint(*(POINT *)(a1 + 232), 0);
  if ( v25 )
  {
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v25, &mi) )
    {
      if ( left >= mi.rcMonitor.left )
      {
        if ( *v22 + left > mi.rcMonitor.right )
        {
          left = mi.rcMonitor.right - *v22;
        }
      }
      else
      {
        left = mi.rcMonitor.left;
      }
      if ( top >= mi.rcMonitor.top )
      {
        v26 = *(_DWORD *)(a1 + 268);
        if ( v26 + top > mi.rcMonitor.bottom )
        {
          top = mi.rcMonitor.bottom - v26;
        }
      }
      else
      {
        top = mi.rcMonitor.top;
      }
    }
  }
  CVisual::SetInsetFromParentLeft(*(CVisual **)(a1 + 256), left);
  CVisual::SetInsetFromParentTop(*(CVisual **)(a1 + 256), top);
  CImage::SetBitmapSource(*(CImage **)(a1 + 256), *(struct CBitmapSource **)(a1 + 248));
  CVisual::SetOpacity((CVisual *)a1, 1.0);
  v27 = *(_DWORD *)(a1 + 268);
  *(_DWORD *)(a1 + 240) = left + *(_DWORD *)(a1 + 264) / 2;
  v28 = MulDiv(20, nNumerator, 96);
  v29 = CDesktopManager::s_pDesktopManagerInstance;
  v30 = *(_DWORD *)(a1 + 228);
  v31 = *(_DWORD *)(a1 + 224);
  *(_DWORD *)(a1 + 244) = top + v27 + v28;
  CContactManager::PostFlickFeedbackUpdate(*((_QWORD *)v29 + 20), v31, v30, (_QWORD *)(a1 + 240), 1);
  return (unsigned int)BitmapFromAtlas;
}
