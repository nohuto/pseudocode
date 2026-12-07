/*
 * XREFs of ?OnTransitionWindow@CVirtualDesktopSwitch@@EEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateMonitorSnapshot@CVirtualDesktopSwitch@@AEAAJPEAVCWindowData@@UtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_ReleasePreviousDesktopComponents@CVirtualDesktopSwitch@@AEAAXXZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?GetDesktopThumbnail@CDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CVirtualDesktopSwitch::OnTransitionWindow(LPARAM a1, struct CWindowData *a2, __int16 a3)
{
  signed __int32 v3; // ebx
  int v4; // r8d
  signed __int32 DesktopThumbnail; // eax
  unsigned int i; // esi
  unsigned int v9; // eax
  unsigned int v10; // r8d
  signed __int32 v11; // r14d
  unsigned int v12; // eax
  signed __int32 LastError; // eax
  unsigned int v15; // [rsp+20h] [rbp-48h]
  CBaseObject *v16; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v17; // [rsp+40h] [rbp-28h] BYREF
  CBaseObject *v18; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0;
  v4 = a3 & 0xFFF;
  v16 = 0LL;
  v18 = 0LL;
  if ( v4 != 75 && v4 != 76 )
  {
    return (unsigned int)v3;
  }
  SetLastError(0);
  if ( !EnumDisplayMonitors(0LL, 0LL, CVirtualDesktopSwitch::s_MonitorEnumCallback, a1) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      v3 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v3, 0x1242u, 0LL);
    goto LABEL_28;
  }
  DesktopThumbnail = CDesktopThumbnail::GetDesktopThumbnail(&v16);
  v3 = DesktopThumbnail;
  if ( DesktopThumbnail < 0 )
  {
    v15 = 4675;
  }
  else
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 184); ++i )
    {
      v17 = *(struct tagRECT *)(*(_QWORD *)(a1 + 160) + 16LL * i);
      DesktopThumbnail = CVirtualDesktopSwitch::_CreateMonitorSnapshot((CVirtualDesktopSwitch *)a1, a2, &v17, 1, &v18);
      v3 = DesktopThumbnail;
      if ( DesktopThumbnail < 0 )
      {
        v15 = 4682;
        goto LABEL_20;
      }
      v9 = *(_DWORD *)(a1 + 152);
      v10 = v9 + 1;
      if ( v9 + 1 < v9 )
      {
        v3 = -2147024362;
        v12 = 183;
        v11 = -2147024362;
        goto LABEL_15;
      }
      if ( v10 > *(_DWORD *)(a1 + 148) )
      {
        v11 = DynArrayImpl<0>::AddMultipleAndSet(a1 + 128, 8u, 1, &v18);
        v3 = v11;
        if ( v11 < 0 )
        {
          v12 = 194;
LABEL_15:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v12, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v11,
            0x124Bu,
            0LL);
          goto LABEL_21;
        }
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * v9) = v18;
        *(_DWORD *)(a1 + 152) = v10;
      }
      v18 = 0LL;
    }
    DesktopThumbnail = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    v3 = DesktopThumbnail;
    if ( DesktopThumbnail >= 0 )
    {
      goto LABEL_21;
    }
    v15 = 4688;
  }
LABEL_20:
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
    1LL,
    DesktopThumbnail,
    v15,
    0LL);
LABEL_21:
  if ( v16 )
  {
    CBaseObject::Release(v16);
  }
LABEL_28:
  if ( v18 )
  {
    CBaseObject::Release(v18);
  }
  if ( v3 < 0 )
  {
    CVirtualDesktopSwitch::_ReleasePreviousDesktopComponents((CVirtualDesktopSwitch *)a1);
  }
  return (unsigned int)v3;
}
