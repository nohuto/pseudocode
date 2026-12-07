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
  __int64 v36; // r9
  int *v37; // r8
  int v38; // edx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  struct tagWND *v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rax
  int v45; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // r10d
  __int64 *v50; // rax
  int v51; // r15d
  int v52; // eax
  _DWORD *v53; // r9
  int v54; // r14d
  int v55; // edx
  int v56; // r12d
  LONG v57; // ecx
  __int64 *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  int v64; // r12d
  int v65; // r15d
  int v66; // r14d
  __int64 v67; // rcx
  int v68; // esi
  unsigned int *v69; // rcx
  int v70; // esi
  unsigned int v71; // eax
  __int64 *v72; // rax
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v81; // rdx
  __int64 v82; // rdx
  _QWORD *v83[2]; // [rsp+90h] [rbp-80h] BYREF
  ULONG_PTR v84[2]; // [rsp+A0h] [rbp-70h] BYREF
  int v85; // [rsp+B0h] [rbp-60h]
  RECT rcSrc2; // [rsp+B8h] [rbp-58h] BYREF
  __m128i v87; // [rsp+C8h] [rbp-48h] BYREF
  ULONG_PTR v88[2]; // [rsp+E0h] [rbp-30h] BYREF
  __int64 v89; // [rsp+F0h] [rbp-20h] BYREF
  __int64 v90; // [rsp+F8h] [rbp-18h]
  tagRECT rcDst; // [rsp+100h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+110h] [rbp+0h] BYREF
  ULONG_PTR v93[2]; // [rsp+120h] [rbp+10h] BYREF
  __int64 v94[4]; // [rsp+130h] [rbp+20h] BYREF
  __int128 v95; // [rsp+150h] [rbp+40h]
  __int128 v96; // [rsp+190h] [rbp+80h]
  __int64 v97; // [rsp+200h] [rbp+F0h] BYREF
  LONG v98; // [rsp+210h] [rbp+100h] BYREF
  int v99; // [rsp+218h] [rbp+108h]

  *(_QWORD *)&rcSrc2.left = 0LL;
  v4 = 0LL;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v83, 0LL);
  v88[1] = 0LL;
  v88[0] = -1LL;
  LODWORD(v6) = 0;
  BugCheckParameter3[0] = -1LL;
  LODWORD(v7) = 0;
  v8 = *a1;
  BugCheckParameter3[1] = 0LL;
  LODWORD(v97) = 0;
  v98 = 0;
  v9 = *v8;
  v99 = 0;
  v90 = 0LL;
  v89 = 0LL;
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
          FindTimer(*(_QWORD *)(**a1 + 16), 65534LL, 0LL, 1LL, 0LL);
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
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v84, *(_QWORD *)(**a1 + 8));
          v90 = **(_QWORD **)(v12 + 16);
          xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x117u, 0, 0, 0LL, 1, 1);
          v99 = 1;
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v84, v13);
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
              v95 = *v15;
              v96 = v15[4];
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v17);
              if ( !*(_QWORD *)(**a1 + 8) )
              {
                v4 = 0LL;
                goto LABEL_105;
              }
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v93, *(_QWORD *)(**a1 + 8));
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) == 2
                || (v19 = *(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL), (*(_BYTE *)(v19 + 288) & 0xF) == 3) )
              {
                v20 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 256LL));
                v6 = GetMonitorRectForWindow(&v87, v20, *(const struct tagWND **)(**a1 + 16))->m128i_i64[0];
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
              v85 = 1;
              if ( !v25 )
              {
LABEL_28:
                v85 = 0;
              }
              v26 = *(void **)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 32LL);
              SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v94, 0LL);
              Window = (struct tagWND *)xxxCreateWindowEx(
                                          385,
                                          (wchar_t *)0x8000,
                                          0x8000LL,
                                          0LL,
                                          -2139095040,
                                          v6,
                                          v7,
                                          0x64u,
                                          100,
                                          *(struct tagWND **)(**a1 + 8),
                                          (__int64 **)v94,
                                          0,
                                          v26,
                                          0LL,
                                          0,
                                          0xA00u,
                                          v85,
                                          0LL);
              SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v94, v28);
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v93, v29);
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
                SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v83, *(_QWORD *)(v30 + 8));
                if ( *v83[0] )
                {
                  SmartObjStackRefBase<tagPOPUPMENU>::Init(v84, *(_QWORD *)(**a1 + 64));
                  MNMarkDelayedFreePopup(v83, (__int64 *)v84);
                  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v84, v31);
                  SetOrClrWF(
                    (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) >> 6) & 1,
                    Window,
                    0xA40u,
                    1);
                  v32 = *v83[0] + 8LL;
                  v84[1] = *(_QWORD *)(**a1 + 8);
                  v84[0] = v32;
                  HMAssignmentLock((__int64)v84, 0LL);
                  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v87, v16);
                  LockPopupMenu((__int64)v83, (__int64 *)(*v83[0] + 40LL), (__int64)&v87);
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v87.m128i_i64, v33);
                  v34 = *a1;
                  v84[1] = (ULONG_PTR)Window;
                  v84[0] = *v34 + 24;
                  HMAssignmentLock((__int64)v84, 0LL);
                  *(_DWORD *)(**a1 + 84) = *(_DWORD *)(**a1 + 80);
                  v35 = *v83[0] + 32LL;
                  v84[1] = *(_QWORD *)(**a1 + 16);
                  v84[0] = v35;
                  HMAssignmentLock((__int64)v84, 0LL);
                  *(_QWORD *)(*v83[0] + 64LL) = *(_QWORD *)(**a1 + 64);
                  v37 = (int *)*v83[0];
                  v4 = 0LL;
                  v38 = **(_DWORD **)v83[0] ^ (*(_DWORD *)**a1 ^ **(_DWORD **)v83[0]) & 2;
                  v99 = 0;
                  *v37 = v38;
                  **(_DWORD **)v83[0] ^= (*(_DWORD *)**a1 ^ **(_DWORD **)v83[0]) & 4;
                  **(_DWORD **)v83[0] ^= (*(_DWORD *)**a1 ^ **(_DWORD **)v83[0]) & 0x800;
                  **(_DWORD **)v83[0] |= 0x200000u;
                  **(_DWORD **)v83[0] ^= (*(_DWORD *)**a1 ^ **(_DWORD **)v83[0]) & 0x400000;
                  v39 = *v83[0];
                  **(_DWORD **)v83[0] ^= (*(_DWORD *)**a1 ^ **(_DWORD **)v83[0]) & 0x10;
                  v40 = *v83[0];
                  **(_DWORD **)v83[0] = *(_DWORD *)**a1 ^ (**(_DWORD **)v83[0] ^ *(_DWORD *)**a1) & 0x7FFFFFFF;
                  v41 = *(_QWORD *)(*(_QWORD *)(*v83[0] + 40LL) + 40LL);
                  if ( (*(_DWORD *)(a2 + 8) & 0x20) != 0 )
                  {
                    *(_DWORD *)(v41 + 40) |= 4u;
                  }
                  else
                  {
                    *(_DWORD *)(v41 + 40) &= ~4u;
                  }
                  **(_DWORD **)v83[0] &= ~0x1000u;
                  if ( (unsigned int)MNIsUAHMenu(*(struct tagMENU **)(*v83[0] + 40LL), v40, v39, v36)
                    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v83[0] + 40LL) + 40LL) + 40LL) & 1) != 0 )
                  {
                    MNRefreshUAHCachedSizes(*(_QWORD *)(*v83[0] + 40LL));
                  }
                  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v88, (__int64)Window);
                  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 456LL) + 808LL) & 0x100000) == 0 )
                  {
                    v42 = Window;
                    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 288LL) & 0xF) != 2 )
                    {
LABEL_52:
                      v44 = *((_QWORD *)v42 + 5);
                      v45 = *(_DWORD *)(v44 + 288) & 0xF;
                      if ( v45 == 3 )
                      {
                        WindowDpiLastNotify = (*(_DWORD *)(v44 + 288) >> 8) & 0x1FF;
                      }
                      else if ( (*(_DWORD *)(v44 + 232) & 0x400) != 0 )
                      {
                        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v42);
                      }
                      else if ( !v45
                             && (v47 = *(_QWORD *)(*((_QWORD *)Window + 2) + 488LL)) != 0
                             && (*(_DWORD *)(**(_QWORD **)(v47 + 8) + 64LL) & 1) != 0 )
                      {
                        WindowDpiLastNotify = 96;
                      }
                      else
                      {
                        WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*((_QWORD *)Window + 2) + 456LL) + 272LL);
                      }
                      if ( WindowDpiLastNotify != *(_WORD *)(*(_QWORD *)(*v83[0] + 40LL) + 76LL) )
                      {
                        *(_WORD *)(*(_QWORD *)(*v83[0] + 40LL) + 76LL) = WindowDpiLastNotify;
                        MNClearCachedPopupSizes(*(_QWORD **)(*v83[0] + 40LL));
                      }
                      if ( (unsigned int)xxxSendTransformableMessageTimeout(v42, 0x1E2u, 0, 0, 0LL, 1, 1)
                        && *(_QWORD *)(**a1 + 40)
                        && MNIspItemValid(*(_QWORD *)(**a1 + 40), (__int64)v14) )
                      {
                        v50 = *a1;
                        v51 = (unsigned __int16)v49 + 6;
                        v85 = v51;
                        *(_DWORD *)*v50 |= 0x20u;
                        v52 = xxxMNPositionHierarchy(
                                a1,
                                (__int64)v14,
                                v51,
                                (unsigned int)HIWORD(v49) + 6,
                                (int *)&v97,
                                &v98,
                                (__int64)&v89);
                        **(_DWORD **)v83[0] ^= (**(_DWORD **)v83[0] ^ (v52 << 23)) & 0xF800000;
                        if ( (*(_DWORD *)**a1 & 1) != 0 && _GetAsyncKeyState(1) < 0 )
                        {
                          v53 = (_DWORD *)*((_QWORD *)v42 + 5);
                          v54 = v96;
                          v55 = v53[23];
                          v56 = DWORD2(v96);
                          rcDst.right = v53[24] + v97 - v53[22];
                          v57 = v98 - v55 + v53[25];
                          rcDst.left = v97;
                          rcDst.bottom = v57;
                          rcDst.top = v98;
                          v58 = *a1;
                          *(_OWORD *)v84 = 0LL;
                          v59 = **a1;
                          v60 = v59;
                          rcSrc2.left = v96 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v58 + 16) + 40LL) + 88LL);
                          v61 = *(_QWORD *)(*(_QWORD *)(v59 + 16) + 40LL);
                          rcSrc2.right = DWORD2(v96) + rcSrc2.left;
                          rcSrc2.top = DWORD1(v96) + *(_DWORD *)(v61 + 92);
                          rcSrc2.bottom = HIDWORD(v96) + rcSrc2.top;
                          SmartObjStackRefBase<tagPOPUPMENU>::Init(&v87, v60);
                          MNGetPopupBoundsRect(v87.m128i_i64, v89, (tagRECT *)v84, 0);
                          if ( IntersectRect(&rcDst, &rcDst, &rcSrc2) )
                          {
                            v64 = v54 + v56;
                            v65 = v64 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) + v51;
                            if ( v65 > SLODWORD(v84[1]) )
                            {
                              v65 = 0;
                            }
                            v66 = v54 - v85;
                            v67 = *(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL);
                            v68 = v66 + *(_DWORD *)(v67 + 88);
                            if ( v68 < SLODWORD(v84[0]) )
                            {
                              v68 = 0;
                            }
                            if ( (GetMenuRightAlignHint(v67, 0LL, v62, v63) || (v95 & 0x2000) != 0) && v68 || !v65 )
                            {
                              v69 = (unsigned int *)*v83[0];
                              v70 = v66 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                              v71 = **(_DWORD **)v83[0] & 0xF07FFFFF | 0x1000000;
                            }
                            else
                            {
                              v69 = (unsigned int *)*v83[0];
                              v70 = v64 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL);
                              v71 = **(_DWORD **)v83[0] & 0xF07FFFFF | 0x800000;
                            }
                            *v69 = v71;
                            if ( v70 <= SLODWORD(v84[0]) )
                            {
                              **(_DWORD **)v83[0] = **(_DWORD **)v83[0] & 0xF07FFFFF | 0x1000000;
                            }
                          }
                        }
                        if ( (*(_DWORD *)**a1 & 1) != 0 )
                        {
                          if ( (*(_DWORD *)**a1 & 0x400) == 0 )
                          {
                            **(_DWORD **)v83[0] |= 0x8000000u;
                          }
                          if ( (*(_DWORD *)**a1 & 0x10) != 0 || (**(_DWORD **)v83[0] & 0xF800000) == 0x1000000 )
                          {
                            **(_DWORD **)v83[0] |= 0x10u;
                          }
                          *(_DWORD *)**a1 |= 0x400u;
                        }
                        else
                        {
                          **(_DWORD **)v83[0] |= 0x8000000u;
                          if ( (**(_DWORD **)v83[0] & 0xF800000) == 0x1000000 )
                          {
                            **(_DWORD **)v83[0] |= 0x10u;
                          }
                        }
                        v72 = *a1;
                        v84[1] = (ULONG_PTR)v42;
                        v84[0] = *(_QWORD *)(*v72 + 64) + 56LL;
                        HMAssignmentLock((__int64)v84, 0LL);
                        if ( *(_QWORD *)(*v83[0] + 8LL) )
                        {
                          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                            &v87,
                            *(_QWORD *)(*v83[0] + 8LL));
                          xxxInternalUpdateWindow(*(struct tagWND **)(*v83[0] + 8LL), 1u);
                          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v87, v74);
                        }
                        if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
                        {
                          v97 = *(_QWORD *)v42;
                          xxxUserModeCallback(100LL, (__int64)&v97, 8u, v73);
                        }
                        xxxPlayEventSound(5u);
                        if ( (W32GetCurrentThreadDpiAwarenessContext(v75) & 0xF) == 2 )
                        {
                          *(_DWORD *)(*((_QWORD *)v42 + 5) + 288LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16)
                                                                                            + 40LL)
                                                                                + 288LL);
                        }
                        xxxSetWindowPos(v42, 0, 0, (*(_DWORD *)(a2 + 8) & 0x100) != 0 ? 577 : 593);
                        xxxInheritWindowMonitor(v42, *(struct tagWND **)(**a1 + 16), 1);
                        xxxWindowEvent(6u, (__int64 *)v42, 0xFFFFFFFC, 0, 0);
                        if ( *(_DWORD *)(a2 + 20) == 1 )
                        {
                          xxxSendTransformableMessageTimeout(v42, 0x1E5u, 0, 0, 0LL, 1, 1);
                        }
                        xxxInternalUpdateWindow(v42, 1u);
                        v4 = (__int64)v42;
                        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v88, v76);
                      }
                      else
                      {
                        if ( Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v88, v48) )
                        {
                          xxxDestroyWindow(v42);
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
                        v42 = Window;
                        goto LABEL_52;
                      }
                    }
                  }
                  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v87, *(_QWORD *)(*v83[0] + 40LL));
                  v43 = 0LL;
                  v42 = Window;
                  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v87.m128i_i64[0] + 40LL) + 44LL) )
                  {
                    while ( (**(_DWORD **)(96LL * (int)v43 + *(_QWORD *)(*(_QWORD *)v87.m128i_i64[0] + 88LL)) & 0x100) == 0
                         && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v87.m128i_i64[0] + 88LL) + 96LL * (int)v43)
                                      + 96LL) != -1LL )
                    {
                      v43 = (unsigned int)(v43 + 1);
                      if ( (unsigned int)v43 >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v87.m128i_i64[0] + 40LL) + 44LL) )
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
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v87.m128i_i64, v43);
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
        if ( v99 )
        {
          if ( *(_QWORD *)(**a1 + 8) )
          {
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v87, *(_QWORD *)(**a1 + 8));
            xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x125u, 0, 0, 0LL, 1, 1);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v87, v77);
          }
        }
LABEL_111:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v11);
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v88, v78);
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v83, v79);
        return v4;
      }
    }
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v5);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v88, v81);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v83, v82);
  return 0LL;
}
