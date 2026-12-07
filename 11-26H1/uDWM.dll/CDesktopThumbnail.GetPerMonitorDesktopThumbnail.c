/*
 * XREFs of ?GetPerMonitorDesktopThumbnail@CDesktopThumbnail@@QEAAJUtagRECT@@PEAPEAVCPerMonitorDesktopThumbnail@@@Z
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?FreezeDesktopThumbnail@CDesktopThumbnail@@SAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CPerMonitorDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?GetMonitor@CPerMonitorDesktopThumbnail@@QEAAPEAUHMONITOR__@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetMonitor@CPerMonitorDesktopThumbnail@@QEAAXPEAUHMONITOR__@@@Z
 *     ?SetVisual@CPerMonitorDesktopThumbnail@@QEAAXPEAVCDesktopThumbnail@@@Z
 */

__int64 __fastcall CDesktopThumbnail::GetPerMonitorDesktopThumbnail(
        CDesktopThumbnail *this,
        LPCRECT lprc,
        struct CPerMonitorDesktopThumbnail **a3)
{
  HMONITOR v5; // rbp
  DWORD v6; // ebx
  __int64 i; // rdx
  int v8; // edx
  CBaseObject *v9; // rcx
  struct CPerMonitorDesktopThumbnail *v10; // rcx
  signed __int32 v11; // eax
  char *v12; // r10
  unsigned int v13; // eax
  unsigned int v14; // r8d
  signed __int32 v15; // edi
  unsigned int v16; // eax
  CPerMonitorDesktopThumbnail *v18[5]; // [rsp+30h] [rbp-28h] BYREF

  v18[0] = 0LL;
  *a3 = 0LL;
  v5 = MonitorFromRect(lprc, 0);
  if ( !v5 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x104u, 0LL);
    goto LABEL_19;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 62); i = (unsigned int)(v8 + 1) )
  {
    if ( CPerMonitorDesktopThumbnail::GetMonitor(*(CPerMonitorDesktopThumbnail **)(*((_QWORD *)this + 28) + 8 * i)) == v5 )
    {
      CBaseObject::AddRef(v9);
      *a3 = v10;
      break;
    }
  }
  v6 = 0;
  if ( *a3 )
  {
    goto LABEL_19;
  }
  v11 = CPerMonitorDesktopThumbnail::Create(v18);
  v6 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x114u, 0LL);
  }
  else
  {
    CPerMonitorDesktopThumbnail::SetVisual(v18[0], this);
    CPerMonitorDesktopThumbnail::SetMonitor(v18[0], v5);
    v12 = (char *)this + 224;
    v13 = *((_DWORD *)this + 62);
    v14 = v13 + 1;
    if ( v13 + 1 < v13 )
    {
      v6 = -2147024362;
      v16 = 183;
      v15 = -2147024362;
    }
    else
    {
      v15 = 0;
      if ( v14 <= *((_DWORD *)v12 + 5) )
      {
        *(CPerMonitorDesktopThumbnail **)(*(_QWORD *)v12 + 8LL * v13) = v18[0];
        *((_DWORD *)v12 + 6) = v14;
LABEL_14:
        v6 = v15;
        *a3 = v18[0];
        return v6;
      }
      v15 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v12, 8u, 1, v18);
      v6 = v15;
      if ( v15 >= 0 )
      {
        goto LABEL_14;
      }
      v16 = 194;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v16, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x117u, 0LL);
  }
LABEL_19:
  if ( v18[0] )
  {
    CBaseObject::Release(v18[0]);
  }
  return v6;
}
