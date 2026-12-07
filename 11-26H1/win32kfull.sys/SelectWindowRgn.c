/*
 * XREFs of SelectWindowRgn
 * Callers:
 *     ?FixupMonitorRgn@@YAXPEAUtagWND@@_N@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserSetWindowRgnEx
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?ClearClipRgnOrMaxClip@tagWND@@QEAAXXZ
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?GetWindowCompositedDpi@@YAGPEBUtagWND@@@Z
 *     _IsTopLevelWindow
 *     DirtyVisRgnTrackers
 *     GreUpdateSpriteClipRgn
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall SelectWindowRgn(struct tagWND *a1, __int64 a2, int a3)
{
  bool v5; // bp
  __int64 v6; // r9
  __int64 MonitorRegionForDpi; // rsi
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  Gre::Base *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int16 WindowCompositedDpi; // ax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // bp
  __int64 UserSessionState; // rax

  v5 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL) != 0LL;
  if ( tagWND::GetExplicitClipRgn(a1) && v6 == 2 )
  {
    return;
  }
  MonitorRegionForDpi = 0LL;
  v8 = 1;
  if ( v6 != 1 )
  {
    MonitorRegionForDpi = v6;
  }
  SetOrClrWF(0, a1, 0x508u, 1);
  tagWND::ClearClipRgnOrMaxClip(a1);
  if ( MonitorRegionForDpi == 2 )
  {
    MonitorRegionForDpi = 0LL;
    if ( ***(_DWORD ***)(W32GetUserSessionState(v10, v9, v11, v12) + 58104) > 1u )
    {
      v19 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v19 + 31) & 1) != 0 && (*(_BYTE *)(v19 + 19) & 0x40) != 0 )
      {
        if ( _MonitorFromWindowInternal(a1, 0, 0) )
        {
          WindowCompositedDpi = GetWindowCompositedDpi(a1);
          MonitorRegionForDpi = CreateMonitorRegionForDpi(v21, WindowCompositedDpi);
          if ( MonitorRegionForDpi )
          {
            SetOrClrWF(1, a1, 0x508u, 1);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v8 = 0;
            }
            v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23, v24);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v8,
                v25,
                *(void **)(UserSessionState + 70528),
                4u,
                8u,
                0x22u,
                (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                a1);
            }
            goto LABEL_7;
          }
        }
      }
    }
LABEL_11:
    if ( !v5 )
    {
      return;
    }
    goto LABEL_12;
  }
  if ( !MonitorRegionForDpi )
  {
    goto LABEL_11;
  }
  GreOffsetRgn(
    MonitorRegionForDpi,
    *(unsigned int *)(*((_QWORD *)a1 + 5) + 88LL),
    *(unsigned int *)(*((_QWORD *)a1 + 5) + 92LL));
LABEL_7:
  GreSetRegionOwner(MonitorRegionForDpi, 0LL);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL) = MonitorRegionForDpi;
LABEL_12:
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    if ( IsTopLevelWindow((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
    {
      v17 = *(Gre::Base **)a1;
      v18 = W32GetUserSessionState(v14, v13, v15, v16);
      GreUpdateSpriteClipRgn(*(Gre::Base **)(*(_QWORD *)(v18 + 58104) + 40LL), v17, MonitorRegionForDpi, a3);
    }
    DirtyVisRgnTrackers(a1, v13);
  }
}
