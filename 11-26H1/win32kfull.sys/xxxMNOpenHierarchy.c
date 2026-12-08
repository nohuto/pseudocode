/*
 * XREFs of xxxMNOpenHierarchy
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNButtonDown
 *     xxxMNButtonUp
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 *     xxxMNMouseMove
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?GetMenuRightAlignHint@@YA_NXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     FindTimer
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     IntersectRect
 *     LockPopupMenu
 *     MNClearCachedPopupSizes
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     MNMarkDelayedFreePopup
 *     MNRefreshUAHCachedSizes
 *     safe_cast_fnid_to_PMENUWND
 *     SetOrClrWF
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxMNCloseHierarchy
 *     xxxPlayEventSound
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 *     xxxUserModeCallback
 *     xxxWindowEvent
 */

__int64 __fastcall xxxMNOpenHierarchy(__int64 **a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rsi
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int128 **v14; // r12
  __int128 *v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  void *v26; // rbx
  struct tagWND *Window; // rsi
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 *v34; // rax
  __int64 v35; // rcx
  int *v36; // r8
  int v37; // edx
  __int64 v38; // rdx
  __int64 v39; // rcx
  struct tagWND *v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rax
  int v43; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v45; // rax
  __int64 v46; // rdx
  int v47; // r10d
  __int64 *v48; // rax
  int v49; // r15d
  int v50; // eax
  _DWORD *v51; // r9
  int v52; // r14d
  int v53; // edx
  int v54; // r12d
  LONG v55; // ecx
  __int64 *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  int v60; // r12d
  int v61; // r15d
  int v62; // r14d
  __int64 v63; // rcx
  int v64; // esi
  unsigned int *v65; // rcx
  int v66; // esi
  unsigned int v67; // eax
  __int64 *v68; // rax
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  _QWORD *v79[2]; // [rsp+90h] [rbp-80h] BYREF
  ULONG_PTR v80[2]; // [rsp+A0h] [rbp-70h] BYREF
  int v81; // [rsp+B0h] [rbp-60h]
  RECT rcSrc2; // [rsp+B8h] [rbp-58h] BYREF
  __m128i v83; // [rsp+C8h] [rbp-48h] BYREF
  ULONG_PTR v84[2]; // [rsp+E0h] [rbp-30h] BYREF
  __int64 v85; // [rsp+F0h] [rbp-20h] BYREF
  __int64 v86; // [rsp+F8h] [rbp-18h]
  tagRECT rcDst; // [rsp+100h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+110h] [rbp+0h] BYREF
  ULONG_PTR v89[2]; // [rsp+120h] [rbp+10h] BYREF
  __int64 v90[4]; // [rsp+130h] [rbp+20h] BYREF
  __int128 v91; // [rsp+150h] [rbp+40h]
  __int128 v92; // [rsp+190h] [rbp+80h]
  __int64 v93; // [rsp+200h] [rbp+F0h] BYREF
  LONG v94; // [rsp+210h] [rbp+100h] BYREF
  int v95; // [rsp+218h] [rbp+108h]

  *(_QWORD *)&rcSrc2.left = 0LL;
  v4 = 0LL;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v79, 0LL);
  v84[1] = 0LL;
  v84[0] = -1LL;
  LODWORD(v6) = 0;
  BugCheckParameter3[0] = -1LL;
  LODWORD(v7) = 0;
  v8 = *a1;
  BugCheckParameter3[1] = 0LL;
  LODWORD(v93) = 0;
  v94 = 0;
  v9 = *v8;
  v95 = 0;
  v86 = 0LL;
  v85 = 0LL;
  if ( *(_DWORD *)(v9 + 80) != -1 )
  {
    v5 = **a1;
    if ( *(_DWORD *)(v5 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 40LL) + 44LL) )
    {
      if ( (*(_DWORD *)**a1 & 0x20) == 0 )
      {
        goto LABEL_6;
      }
      if ( (*(_DWORD *)**a1 & 0x4000) != 0 )
      {
        xxxMNCloseHierarchy(**a1, a2);
LABEL_6:
        if ( (*(_DWORD *)**a1 & 0x2000) != 0 )
        {
          FindTimer(*(_QWORD *)(**a1 + 16), 65534LL, 0, 1, 0LL);
          *(_DWORD *)**a1 &= ~0x2000u;
        }
        v10 = MNGetpItemFromIndex(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80));
        v12 = v10;
        if ( !v10 || !*(_QWORD *)(v10 + 16) )
        {
          goto LABEL_111;
        }
        if ( (*(_DWORD *)**a1 & 0x800) == 0 && *(_QWORD *)(**a1 + 8) )
        {
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v80, *(_QWORD *)(**a1 + 8));
          v86 = **(_QWORD **)(v12 + 16);
          xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x117u, 0, 0, 0LL, 1, 1);
          v95 = 1;
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v80, v13);
        }
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
        {
          v4 = -1LL;
          goto LABEL_108;
        }
        v11 = **a1;
        if ( *(_DWORD *)(v11 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 40) + 40LL) + 44LL) )
        {
          v11 = *(_QWORD *)(**a1 + 40);
          v14 = (__int128 **)(*(_QWORD *)(v11 + 88) + 96LL * *(int *)(**a1 + 80));
          v15 = *v14;
          if ( (*((_DWORD *)*v14 + 1) & 3) == 0 )
          {
            v16 = (__int64)v14[2];
            if ( v16 && *(_DWORD *)(*(_QWORD *)(v16 + 40) + 44LL) )
            {
              v17 = (__int64)v14[2];
              v91 = *v15;
              v92 = v15[4];
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v17);
              if ( !*(_QWORD *)(**a1 + 8) )
              {
                v4 = 0LL;
                goto LABEL_105;
              }
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v89, *(_QWORD *)(**a1 + 8));
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) == 2
                || (v19 = *(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL), (*(_BYTE *)(v19 + 288) & 0xF) == 3) )
              {
                v20 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 256LL));
                v6 = GetMonitorRectForWindow(&v83, v20, *(const struct tagWND **)(**a1 + 16))->m128i_i64[0];
                v7 = HIDWORD(v6);
              }
              CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v19);
              if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
              {
                goto LABEL_28;
              }
              v23 = PsGetCurrentProcessWin32Process(v22);
              v24 = v23;
              if ( v23 )
              {
                v24 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v23 >> 64) & v23;
              }
              v25 = IsImmersiveAppRestricted(v24);
              v81 = 1;
              if ( !v25 )
              {
LABEL_28:
                v81 = 0;
              }
              v26 = *(void **)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 32LL);
              SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v90, 0LL);
              Window = (struct tagWND *)xxxCreateWindowEx(
                                          385,
                                          (wchar_t *)0x8000,
                                          0x8000LL,
                                          0LL,
                                          -2139095040,
                                          v6,
                                          v7,
                                          100,
                                          100,
                                          *(struct tagWND **)(**a1 + 8),
                                          (__int64 **)v90,
                                          0,
                                          v26,
                                          0LL,
                                          0,
                                          0xA00u,
                                          v81,
                                          0LL);
              SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v90, v28);
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v89, v29);
              if ( Window )
              {
                v30 = safe_cast_fnid_to_PMENUWND((__int64)Window);
                if ( !v30 )
                {
                  xxxDestroyWindow(Window);
                  v4 = *(_QWORD *)&rcSrc2.left;
LABEL_105:
                  Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v18);
                  goto LABEL_108;
                }
                SetOrClrWF(0, Window, 0x408u, 1);
                SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v79, *(_QWORD *)(v30 + 8));
                if ( *v79[0] )
                {
                  SmartObjStackRefBase<tagPOPUPMENU>::Init(v80, *(_QWORD *)(**a1 + 64));
                  MNMarkDelayedFreePopup(v79, (__int64 *)v80);
                  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v80, v31);
                  SetOrClrWF(
                    (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) >> 6) & 1,
                    Window,
                    0xA40u,
                    1);
                  v32 = *v79[0] + 8LL;
                  v80[1] = *(_QWORD *)(**a1 + 8);
                  v80[0] = v32;
                  HMAssignmentLock((__int64)v80, 0LL);
                  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v83, v16);
                  LockPopupMenu((__int64)v79, (__int64 *)(*v79[0] + 40LL), (__int64)&v83);
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v83.m128i_i64, v33);
                  v34 = *a1;
                  v80[1] = (ULONG_PTR)Window;
                  v80[0] = *v34 + 24;
                  HMAssignmentLock((__int64)v80, 0LL);
                  *(_DWORD *)(**a1 + 84) = *(_DWORD *)(**a1 + 80);
                  v35 = *v79[0] + 32LL;
                  v80[1] = *(_QWORD *)(**a1 + 16);
                  v80[0] = v35;
                  HMAssignmentLock((__int64)v80, 0LL);
                  *(_QWORD *)(*v79[0] + 64LL) = *(_QWORD *)(**a1 + 64);
                  v36 = (int *)*v79[0];
                  v4 = 0LL;
                  v37 = **(_DWORD **)v79[0] ^ (*(_DWORD *)**a1 ^ **(_DWORD **)v79[0]) & 2;
                  v95 = 0;
                  *v36 = v37;
                  **(_DWORD **)v79[0] ^= (*(_DWORD *)**a1 ^ **(_DWORD **)v79[0]) & 4;
                  **(_DWORD **)v79[0] ^= (*(_DWORD *)**a1 ^ **(_DWORD **)v79[0]) & 0x800;
                  **(_DWORD **)v79[0] |= 0x200000u;
                  **(_DWORD **)v79[0] ^= (*(_DWORD *)**a1 ^ **(_DWORD **)v79[0]) & 0x400000;
                  **(_DWORD **)v79[0] ^= (*(_DWORD *)**a1 ^ **(_DWORD **)v79[0]) & 0x10;
                  v38 = *v79[0];
                  **(_DWORD **)v79[0] = *(_DWORD *)**a1 ^ (**(_DWORD **)v79[0] ^ *(_DWORD *)**a1) & 0x7FFFFFFF;
                  v39 = *(_QWORD *)(*(_QWORD *)(*v79[0] + 40LL) + 40LL);
                  if ( (*(_DWORD *)(a2 + 8) & 0x20) != 0 )
                  {
                    *(_DWORD *)(v39 + 40) |= 4u;
                  }
                  else
                  {
                    *(_DWORD *)(v39 + 40) &= ~4u;
                  }
                  **(_DWORD **)v79[0] &= ~0x1000u;
                  if ( (unsigned int)MNIsUAHMenu(*(struct tagMENU **)(*v79[0] + 40LL), v38)
                    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v79[0] + 40LL) + 40LL) + 40LL) & 1) != 0 )
                  {
                    MNRefreshUAHCachedSizes(*(_QWORD *)(*v79[0] + 40LL));
                  }
                  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v84, (__int64)Window);
                  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 456LL) + 808LL) & 0x100000) == 0 )
                  {
                    v40 = Window;
                    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) != 2 )
                    {
LABEL_52:
                      v42 = *((_QWORD *)v40 + 5);
                      v43 = *(_DWORD *)(v42 + 288) & 0xF;
                      if ( v43 == 3 )
                      {
                        WindowDpiLastNotify = (*(_DWORD *)(v42 + 288) >> 8) & 0x1FF;
                      }
                      else if ( (*(_DWORD *)(v42 + 232) & 0x400) != 0 )
                      {
                        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v40);
                      }
                      else if ( !v43
                             && (v45 = *(_QWORD *)(*((_QWORD *)Window + 2) + 488LL)) != 0
                             && (*(_DWORD *)(**(_QWORD **)(v45 + 8) + 64LL) & 1) != 0 )
                      {
                        WindowDpiLastNotify = 96;
                      }
                      else
                      {
                        WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 456LL) + 272LL);
                      }
                      if ( WindowDpiLastNotify != *(_WORD *)(*(_QWORD *)(*v79[0] + 40LL) + 76LL) )
                      {
                        *(_WORD *)(*(_QWORD *)(*v79[0] + 40LL) + 76LL) = WindowDpiLastNotify;
                        MNClearCachedPopupSizes(*(_QWORD **)(*v79[0] + 40LL));
                      }
                      if ( (unsigned int)xxxSendTransformableMessageTimeout(v40, 0x1E2u, 0, 0, 0LL, 1, 1)
                        && *(_QWORD *)(**a1 + 40)
                        && MNIspItemValid(*(_QWORD *)(**a1 + 40), (__int64)v14) )
                      {
                        v48 = *a1;
                        v49 = (unsigned __int16)v47 + 6;
                        v81 = v49;
                        *(_DWORD *)*v48 |= 0x20u;
                        v50 = xxxMNPositionHierarchy(
                                a1,
                                (__int64)v14,
                                v49,
                                (unsigned int)HIWORD(v47) + 6,
                                (int *)&v93,
                                &v94,
                                (__int64)&v85);
                        **(_DWORD **)v79[0] ^= (**(_DWORD **)v79[0] ^ (v50 << 23)) & 0xF800000;
                        if ( (*(_DWORD *)**a1 & 1) != 0 && _GetAsyncKeyState(1) < 0 )
                        {
                          v51 = (_DWORD *)*((_QWORD *)v40 + 5);
                          v52 = v92;
                          v53 = v51[23];
                          v54 = DWORD2(v92);
                          rcDst.right = v51[24] + v93 - v51[22];
                          v55 = v94 - v53 + v51[25];
                          rcDst.left = v93;
                          rcDst.bottom = v55;
                          rcDst.top = v94;
                          v56 = *a1;
                          *(_OWORD *)v80 = 0LL;
                          v57 = **a1;
                          v58 = v57;
                          rcSrc2.left = v92 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v56 + 16) + 40LL) + 88LL);
                          v59 = *(_QWORD *)(*(_QWORD *)(v57 + 16) + 40LL);
                          rcSrc2.right = DWORD2(v92) + rcSrc2.left;
                          rcSrc2.top = DWORD1(v92) + *(_DWORD *)(v59 + 92);
                          rcSrc2.bottom = HIDWORD(v92) + rcSrc2.top;
                          SmartObjStackRefBase<tagPOPUPMENU>::Init(&v83, v58);
                          MNGetPopupBoundsRect(v83.m128i_i64, v85, (tagRECT *)v80, 0);
                          if ( IntersectRect(&rcDst, &rcDst, &rcSrc2) )
                          {
                            v60 = v52 + v54;
                            v61 = v60 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) + v49;
                            if ( v61 > SLODWORD(v80[1]) )
                            {
                              v61 = 0;
                            }
                            v62 = v52 - v81;
                            v63 = *(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL);
                            v64 = v62 + *(_DWORD *)(v63 + 88);
                            if ( v64 < SLODWORD(v80[0]) )
                            {
                              v64 = 0;
                            }
                            if ( (GetMenuRightAlignHint(v63, 0LL) || (v91 & 0x2000) != 0) && v64 || !v61 )
                            {
                              v65 = (unsigned int *)*v79[0];
                              v66 = v62 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                              v67 = **(_DWORD **)v79[0] & 0xF07FFFFF | 0x1000000;
                            }
                            else
                            {
                              v65 = (unsigned int *)*v79[0];
                              v66 = v60 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                              v67 = **(_DWORD **)v79[0] & 0xF07FFFFF | 0x800000;
                            }
                            *v65 = v67;
                            if ( v66 <= SLODWORD(v80[0]) )
                            {
                              **(_DWORD **)v79[0] = **(_DWORD **)v79[0] & 0xF07FFFFF | 0x1000000;
                            }
                          }
                        }
                        if ( (*(_DWORD *)**a1 & 1) != 0 )
                        {
                          if ( (*(_DWORD *)**a1 & 0x400) == 0 )
                          {
                            **(_DWORD **)v79[0] |= 0x8000000u;
                          }
                          if ( (*(_DWORD *)**a1 & 0x10) != 0 || (**(_DWORD **)v79[0] & 0xF800000) == 0x1000000 )
                          {
                            **(_DWORD **)v79[0] |= 0x10u;
                          }
                          *(_DWORD *)**a1 |= 0x400u;
                        }
                        else
                        {
                          **(_DWORD **)v79[0] |= 0x8000000u;
                          if ( (**(_DWORD **)v79[0] & 0xF800000) == 0x1000000 )
                          {
                            **(_DWORD **)v79[0] |= 0x10u;
                          }
                        }
                        v68 = *a1;
                        v80[1] = (ULONG_PTR)v40;
                        v80[0] = *(_QWORD *)(*v68 + 64) + 56LL;
                        HMAssignmentLock((__int64)v80, 0LL);
                        if ( *(_QWORD *)(*v79[0] + 8LL) )
                        {
                          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                            &v83,
                            *(_QWORD *)(*v79[0] + 8LL));
                          xxxInternalUpdateWindow(*(struct tagWND **)(*v79[0] + 8LL), 1u);
                          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v83, v70);
                        }
                        if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
                        {
                          v93 = *(_QWORD *)v40;
                          xxxUserModeCallback(100LL, (__int64)&v93, 8u, v69);
                        }
                        xxxPlayEventSound(5u);
                        if ( (W32GetCurrentThreadDpiAwarenessContext(v71) & 0xF) == 2 )
                        {
                          *(_DWORD *)(*((_QWORD *)v40 + 5) + 288LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16)
                                                                                            + 40LL)
                                                                                + 288LL);
                        }
                        xxxSetWindowPos(v40, 0, 0, (*(_DWORD *)(a2 + 8) & 0x100) != 0 ? 577 : 593);
                        xxxInheritWindowMonitor(v40, *(struct tagWND **)(**a1 + 16), 1);
                        xxxWindowEvent(6u, (__int64 *)v40, -4, 0, 0);
                        if ( *(_DWORD *)(a2 + 20) == 1 )
                        {
                          xxxSendTransformableMessageTimeout(v40, 0x1E5u, 0, 0, 0LL, 1, 1);
                        }
                        xxxInternalUpdateWindow(v40, 1u);
                        v4 = (__int64)v40;
                        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v84, v72);
                      }
                      else
                      {
                        if ( Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v84, v46) )
                        {
                          xxxDestroyWindow(v40);
                        }
                        HMAssignmentUnlock(**a1 + 24);
                      }
                      goto LABEL_105;
                    }
                    if ( !_bittest((const signed __int32 *)(*(_QWORD *)(**a1 + 16) + 380LL), 0x14u) )
                    {
                      if ( (*(_DWORD *)**a1 & 2) == 0 && (*(_DWORD *)**a1 & 4) == 0 )
                      {
                        goto LABEL_52;
                      }
                      if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 16) + 380LL) & 0x80000) == 0 )
                      {
                        v40 = Window;
                        goto LABEL_52;
                      }
                    }
                  }
                  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v83, *(_QWORD *)(*v79[0] + 40LL));
                  v41 = 0LL;
                  v40 = Window;
                  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v83.m128i_i64[0] + 40LL) + 44LL) )
                  {
                    while ( (**(_DWORD **)(96LL * (int)v41 + *(_QWORD *)(*(_QWORD *)v83.m128i_i64[0] + 88LL)) & 0x100) == 0
                         && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v83.m128i_i64[0] + 88LL) + 96LL * (int)v41)
                                      + 96LL) != -1LL )
                    {
                      v41 = (unsigned int)(v41 + 1);
                      if ( (unsigned int)v41 >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v83.m128i_i64[0] + 40LL) + 44LL) )
                      {
                        goto LABEL_50;
                      }
                    }
                  }
                  else
                  {
LABEL_50:
                    xxxEnableChildWindowDpiMessageX(Window);
                  }
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v83.m128i_i64, v41);
                  goto LABEL_52;
                }
                xxxDestroyWindow(Window);
              }
              v4 = 0LL;
              goto LABEL_105;
            }
            v4 = 0LL;
          }
        }
LABEL_108:
        if ( v95 )
        {
          if ( *(_QWORD *)(**a1 + 8) )
          {
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v83, *(_QWORD *)(**a1 + 8));
            xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x125u, 0, 0, 0LL, 1, 1);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v83, v73);
          }
        }
LABEL_111:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v11);
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v84, v74);
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v79, v75);
        return v4;
      }
    }
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v5);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v84, v77);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v79, v78);
  return 0LL;
}
