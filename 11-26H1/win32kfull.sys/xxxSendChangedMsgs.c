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

void __fastcall xxxSendChangedMsgs(struct tagSMWP *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  struct tagSMWP *v5; // r14
  int v6; // ebp
  struct tagWND *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // ecx
  struct tagWND **Shadow; // rax
  int v19; // esi
  __int64 v20; // rdx
  const struct tagCVR *v21; // r8
  __int64 v22; // r9
  struct tagRECT v23; // xmm0
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int16 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  struct tagRECT v29; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v4 = *((_QWORD *)a1 + 5);
  v5 = a1;
  v6 = *((_DWORD *)a1 + 7);
  while ( --v6 >= 0 )
  {
    a1 = *(struct tagSMWP **)v4;
    if ( *(_QWORD *)v4 )
    {
      v7 = (struct tagWND *)HMValidateHandleNoSecure((int)a1, 1);
      if ( v7 )
      {
        if ( (unsigned int)IsStillWindowC(*(HWND *)(v4 + 8), a2)
          && (*(_DWORD *)(v4 + 32) & 0x40000) == 0
          && (*(_DWORD *)(v4 + 32) & 0x18E7) != 0x1807 )
        {
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v7);
          if ( (*(_DWORD *)(v4 + 32) & 0x80u) != 0 )
          {
            xxxRemoveShadow((__int64)v7, v8, v9, v10);
          }
          if ( (*(_DWORD *)(v4 + 32) & 0x40) != 0 )
          {
            if ( (unsigned int)ShouldHaveShadow(v7) )
            {
              xxxAddShadow(v7, v11, v12, v13);
            }
          }
          else if ( (unsigned int)WindowHasShadow(v7, v8, v9, v10) )
          {
            v17 = *(_DWORD *)(v4 + 32);
            if ( (v17 & 0x21) == 1 )
            {
              if ( (v17 & 2) == 0 )
              {
                zzzMoveShadow(v7, v14, v15, v16);
              }
            }
            else
            {
              Shadow = (struct tagWND **)FindShadow(v7, v14, v15, v16);
              if ( Shadow )
              {
                zzzApplyShadow(*Shadow, Shadow[1], v15, v16);
              }
            }
            if ( (*(_DWORD *)(v4 + 32) & 4) == 0 )
            {
              xxxUpdateShadowZorder(v7, v14, v15, v16);
            }
          }
          v19 = *(_DWORD *)(v4 + 32) & 0x9820;
          if ( (unsigned int)IsWindowDesktopComposed((__int64)v7) && v19 != 6144 )
          {
            DwmChildRectChange(v7);
            DirtyVisRgnTrackers(v7, v20);
          }
          xxxSendPosMessage(v7, 0x47u, (struct tagWINDOWPOS *)v4);
          if ( (*(_DWORD *)(v4 + 156) & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v4 + 32) & 0x80000) != 0 )
            {
              v23 = *(struct tagRECT *)(*((_QWORD *)v7 + 5) + 88LL);
            }
            else
            {
              v23 = *(struct tagRECT *)(v4 + 136);
            }
            v24 = *(_QWORD *)(v4 + 128);
            v29 = v23;
            v25 = ValidateHmonitorNoRip(v24);
            if ( v25 )
            {
              v26 = *(_WORD *)(*(_QWORD *)(v25 + 40) + 60LL);
            }
            else
            {
              v26 = 0;
            }
            xxxNotifyMonitorChanged(v7, &v29, *(struct tagBWL **)(v4 + 160), v26);
          }
          NotifyShell::PositioningChanged(v7, (struct tagWND *)v4, v21, v22);
          CalcWindowFullScreen(v7);
          if ( v19 != 6144 )
          {
            xxxWindowEvent(0x800Bu, (__int64 *)v7, 0, 0, 1);
          }
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v27);
        }
      }
      else
      {
        *(_DWORD *)(v4 + 32) = 6159;
        *(_QWORD *)v4 = 0LL;
      }
    }
    v4 += 168LL;
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) & 4) != 0 )
  {
    xxxImeWindowPosChanged(v5, v28);
  }
}
