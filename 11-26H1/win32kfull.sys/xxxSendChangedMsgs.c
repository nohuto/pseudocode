/*
 * XREFs of ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     CalcWindowFullScreen
 *     DirtyVisRgnTrackers
 *     DwmChildRectChange
 *     HMValidateHandleNoSecure
 *     ShouldHaveShadow
 *     WindowHasShadow
 *     xxxAddShadow
 *     xxxNotifyMonitorChanged
 *     xxxRemoveShadow
 *     xxxUpdateShadowZorder
 *     xxxWindowEvent
 *     zzzMoveShadow
 */

void __fastcall xxxSendChangedMsgs(struct tagSMWP *a1, __int64 a2)
{
  __int64 v2; // rbx
  struct tagSMWP *v3; // r14
  int v4; // ebp
  struct tagWND *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // ecx
  struct tagWND **Shadow; // rax
  int v11; // esi
  __int64 v12; // rdx
  const struct tagCVR *v13; // r8
  struct tagRECT v14; // xmm0
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int16 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  struct tagRECT v20; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v3 = a1;
  v4 = *((_DWORD *)a1 + 7);
  while ( --v4 >= 0 )
  {
    a1 = *(struct tagSMWP **)v2;
    if ( *(_QWORD *)v2 )
    {
      v5 = (struct tagWND *)HMValidateHandleNoSecure((int)a1, 1);
      if ( v5 )
      {
        if ( (unsigned int)IsStillWindowC(*(HWND *)(v2 + 8), a2)
          && (*(_DWORD *)(v2 + 32) & 0x40000) == 0
          && (*(_DWORD *)(v2 + 32) & 0x18E7) != 0x1807 )
        {
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v5);
          if ( (*(_DWORD *)(v2 + 32) & 0x80u) != 0 )
          {
            xxxRemoveShadow((__int64)v5, v6);
          }
          if ( (*(_DWORD *)(v2 + 32) & 0x40) != 0 )
          {
            if ( (unsigned int)ShouldHaveShadow(v5) )
            {
              xxxAddShadow(v5, v7);
            }
          }
          else if ( (unsigned int)WindowHasShadow(v5) )
          {
            v9 = *(_DWORD *)(v2 + 32);
            if ( (v9 & 0x21) == 1 )
            {
              if ( (v9 & 2) == 0 )
              {
                zzzMoveShadow(v5, v8);
              }
            }
            else
            {
              Shadow = (struct tagWND **)FindShadow(v5, v8);
              if ( Shadow )
              {
                zzzApplyShadow(*Shadow, Shadow[1]);
              }
            }
            if ( (*(_DWORD *)(v2 + 32) & 4) == 0 )
            {
              xxxUpdateShadowZorder(v5, v8);
            }
          }
          v11 = *(_DWORD *)(v2 + 32) & 0x9820;
          if ( (unsigned int)IsWindowDesktopComposed((__int64)v5) && v11 != 6144 )
          {
            DwmChildRectChange(v5);
            DirtyVisRgnTrackers(v5, v12);
          }
          xxxSendPosMessage(v5, 0x47u, (struct tagWINDOWPOS *)v2);
          if ( (*(_DWORD *)(v2 + 156) & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v2 + 32) & 0x80000) != 0 )
            {
              v14 = *(struct tagRECT *)(*((_QWORD *)v5 + 5) + 88LL);
            }
            else
            {
              v14 = *(struct tagRECT *)(v2 + 136);
            }
            v15 = *(_QWORD *)(v2 + 128);
            v20 = v14;
            v16 = ValidateHmonitorNoRip(v15);
            if ( v16 )
            {
              v17 = *(_WORD *)(*(_QWORD *)(v16 + 40) + 60LL);
            }
            else
            {
              v17 = 0;
            }
            xxxNotifyMonitorChanged(v5, &v20, *(struct tagBWL **)(v2 + 160), v17);
          }
          NotifyShell::PositioningChanged(v5, (struct tagWND *)v2, v13);
          CalcWindowFullScreen(v5);
          if ( v11 != 6144 )
          {
            xxxWindowEvent(0x800Bu, (__int64 *)v5, 0, 0, 1);
          }
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
        }
      }
      else
      {
        *(_DWORD *)(v2 + 32) = 6159;
        *(_QWORD *)v2 = 0LL;
      }
    }
    v2 += 168LL;
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21040) & 4) != 0 )
  {
    xxxImeWindowPosChanged(v3, v19);
  }
}
