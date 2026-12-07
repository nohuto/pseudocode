/*
 * XREFs of ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CPenPressHoldVisual@@UEAAXXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CPenPressHoldVisual::Start(CPenPressHoldVisual *this, const struct tagPOINT *a2)
{
  struct CBitmapSource ***v4; // r14
  void *Theme; // rax
  signed __int32 BitmapsFromAtlasImageStrip; // ebx
  struct tagSIZE *v7; // rdx
  __int64 v8; // rax
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // edi
  int v12; // ebx
  CBaseObject *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *v17; // rax
  unsigned int v18; // eax

  *((struct tagPOINT *)this + 28) = *a2;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer((__int64)this, &UdwmPenPressHoldVisual_Start, 0LL);
  }
  v4 = (struct CBitmapSource ***)((char *)this + 256);
  Theme = (void *)CDesktopManager::GetTheme(2);
  BitmapsFromAtlasImageStrip = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
                                 Theme,
                                 2,
                                 0xCu,
                                 0LL,
                                 (__int64)this + 256);
  if ( BitmapsFromAtlasImageStrip < 0 )
  {
    v18 = 56;
    goto LABEL_16;
  }
  v7 = (struct tagSIZE *)((char *)this + 248);
  v8 = *((_QWORD *)**v4 + 16);
  *((_QWORD *)this + 31) = v8;
  v9 = v8;
  if ( (int)v8 < 1 )
  {
    v7->cx = 1;
    v9 = 1;
  }
  v10 = *((_DWORD *)this + 63);
  if ( v10 < 1 )
  {
    *((_DWORD *)this + 63) = 1;
    v10 = 1;
  }
  v11 = a2->x - (v9 >> 1);
  v12 = a2->y - ((unsigned int)v10 >> 1);
  CVisual::SetSize(*((CVisual **)this + 30), v7);
  CVisual::SetInsetFromParentLeft(*((CVisual **)this + 30), v11);
  CVisual::SetInsetFromParentTop(*((CVisual **)this + 30), v12);
  CImage::SetBitmapSource(*((CImage **)this + 30), **v4);
  CVisual::SetOpacity(this, 1.0);
  v13 = (CBaseObject *)CTimeline<float>::operator new();
  if ( v13 )
  {
    v17 = CTimeline<float>::CTimeline<float>(v13, 0.300000011920929, 0.0, 1.0, 0);
  }
  else
  {
    v17 = 0LL;
  }
  *((_QWORD *)this + 29) = v17;
  if ( !v17 )
  {
    BitmapsFromAtlasImageStrip = -2147024882;
    v18 = 83;
LABEL_16:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapsFromAtlasImageStrip, v18, 0LL);
    CPenPressHoldVisual::Stop((CTimelineBase **)this);
    return (unsigned int)BitmapsFromAtlasImageStrip;
  }
  BitmapsFromAtlasImageStrip = CTouchVisual::RegisterGlobalTimer(this, v14, v15, v16);
  if ( BitmapsFromAtlasImageStrip < 0 )
  {
    v18 = 85;
    goto LABEL_16;
  }
  return (unsigned int)BitmapsFromAtlasImageStrip;
}
