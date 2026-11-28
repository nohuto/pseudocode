/*
 * XREFs of ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x180372740
 * Callers:
 *     ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180375170 (-v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1802CD5B8 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ @ 0x180372C48 (-StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x180373D8C (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180374894 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x180374B58 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 *     ?_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z @ 0x180374D54 (-_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805308DC (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18053104C (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::ShowLauncherTipContextMenu(
        CLauncherTipContextMenu *this,
        struct tagPOINT *a2)
{
  struct CLauncherTelemetry *v4; // rax
  int v5; // esi
  signed int v6; // r14d
  char v7; // dl
  LONG right; // eax
  int v9; // ecx
  _RTL_CRITICAL_SECTION *v10; // r15
  bool v11; // zf
  bool v12; // bl
  __int64 v13; // rdx
  __int64 v14; // rcx
  LANGID ThreadUILanguage; // ax
  int v16; // eax
  BOOL v17; // ebx
  HWND v18; // r8
  CLauncherTipContextMenu *v19; // rcx
  signed int LastError; // eax
  unsigned __int64 v21; // rdx
  unsigned __int64 i; // rbx
  HGDIOBJ *v23; // rcx
  int x[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v28[2]; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  struct tagRECT v31; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v32[40]; // [rsp+80h] [rbp-80h] BYREF

  v4 = CLauncherTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v32,
    *((_QWORD *)v4 + 1),
    (__int64)"LauncherTipContextMenuShow");
  v32[0] = (volatile signed __int32 *)&CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuShow::StartActivity((CLauncherTelemetry::LauncherTipContextMenuShow *)v32);
  v5 = 0;
  v6 = CLauncherTipContextMenu::_EnsureMenu((CLauncherTipContextMenu *)((char *)this - 64), a2);
  if ( v6 >= 0 )
  {
    *(_QWORD *)x = 0LL;
    v6 = -2147467259;
    if ( a2 )
    {
      x[0] = a2->x;
      x[1] = a2->y;
    }
    else
    {
      v31 = 0LL;
      CLauncherTipContextMenu::_GetWorkArea((CLauncherTipContextMenu *)((char *)this - 64), &v31);
      v7 = *((_BYTE *)this + 248);
      right = v31.right;
      if ( !v7 )
        right = v31.left;
      ppvOut = (void *)__PAIR64__(v31.bottom, right);
      x[1] = v31.bottom - 1;
      x[0] = right + (v7 != 0 ? -1 : 1);
    }
    if ( !SetForegroundWindow(*((HWND *)this + 4)) )
      goto LABEL_33;
    if ( a2 )
    {
      if ( *((_BYTE *)this + 248) )
        v9 = x[0] - 5;
      else
        v9 = x[0] + 5;
      SetCursorPos(v9, x[1] - 5);
    }
    v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 184);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
    v11 = byte_1807318B8 == 0;
    byte_1807318B8 = 1;
    v12 = v11;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
    if ( v12 )
    {
      v13 = *((_QWORD *)this + 4);
      v14 = *((_QWORD *)this + 29);
      v27 = 0LL;
      *(_QWORD *)v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(v14, v13, (unsigned int)x, (unsigned int)&v27, 0, 0, 1);
      ThreadUILanguage = GetThreadUILanguage();
      v16 = IsBiDiLocale(ThreadUILanguage);
      v17 = TrackPopupMenu(
              *((HMENU *)this + 29),
              (v16 != 0 ? 0x8008 : 0) | 0x2122,
              x[0],
              x[1],
              0,
              *((HWND *)this + 4),
              0LL);
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(
        *((ImmersiveContextMenuHelper **)this + 29),
        *((HMENU *)this + 4),
        v18);
      if ( v17 <= 0 )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        v19 = (CLauncherTipContextMenu *)((char *)this - 64);
        if ( v17 < 4000 )
        {
          CLauncherTipContextMenu::_ExecuteCommand(v19, v17);
        }
        else
        {
          v31.left = x[0];
          v31.bottom = x[1];
          v31.right = x[0] + 1;
          v31.top = x[1] - 1;
          CLauncherTipContextMenu::_ExecuteShutdownCommand(v19, v17 - 4000, &v31);
        }
        v6 = 0;
      }
      if ( v17 <= 0 && GetForegroundWindow() == *((HWND *)this + 4) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 7),
               &IID_IRealmActivationHistory,
               &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
               &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0xFFFFLL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      }
      EnterCriticalSection(v10);
      byte_1807318B8 = 0;
      LeaveCriticalSection(v10);
      v21 = *(_QWORD *)v28;
      for ( i = 0LL; i < v21; ++i )
      {
        v23 = *(HGDIOBJ **)(v27 + 8 * i);
        if ( v23 )
        {
          ContextMenuRenderingData::`scalar deleting destructor'(v23);
          v21 = *(_QWORD *)v28;
        }
      }
      CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v27);
      CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v27);
    }
    else
    {
      v6 = 0;
    }
  }
  if ( v6 != -2147483638 )
LABEL_33:
    v5 = v6;
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v32, v5);
  v32[0] = (volatile signed __int32 *)&CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v32);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v32);
  return (unsigned int)v6;
}
