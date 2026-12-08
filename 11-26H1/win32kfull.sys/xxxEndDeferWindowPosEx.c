/*
 * XREFs of xxxEndDeferWindowPosEx
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveSizeSetWindowPosOld@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     NtUserEndDeferWindowPosEx
 *     xxxArrangeIconicWindows
 *     xxxProcessSetWindowPosEvent
 *     xxxSetWindowPosAndBand
 *     xxxSetWindowRgn
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?AsyncWindowPos@@YAXPEAUtagSMWP@@@Z
 *     ?FindValidWindowPos@@YAPEAUtagWINDOWPOS@@PEAUtagSMWP@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnrefAndDestroySMWP@@YAXPEAUtagSMWP@@@Z
 *     ?ValidateSmwp@@YAHPEAUtagSMWP@@PEAH@Z
 *     ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxInterceptSetWindowPos@WindowActions@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetTrayWindow@@YAXPEAUtagDESKTOP@@PEAUtagWND@@@Z
 *     ?xxxSwpActivate@@YAHPEAUtagWND@@W4SwpActivateOptions@@@Z
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _GetDesktopWindow
 *     DestroySMWP
 *     GreClientRgnUpdatedStable
 *     HMValidateHandleNoSecure
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     SetWindowGroupBand
 *     xxxDoSyncPaint
 */

__int64 __fastcall xxxEndDeferWindowPosEx(struct tagSMWP *a1, int a2)
{
  int v4; // r12d
  __int64 v5; // rdx
  struct tagTHREADINFO *v6; // rsi
  __int64 *ValidWindowPos; // rax
  struct tagWND *v8; // r13
  struct tagSMWP *v9; // rdx
  int v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // r12d
  struct tagWND *v17; // rax
  struct tagSMWP *v18; // rax
  __int64 v19; // rdx
  struct tagCVR *v21; // rdi
  int v22; // r14d
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v24; // rax
  void (__fastcall *v25)(__int64, __int64); // rax
  struct tagTHREADINFO *v26; // rax
  struct tagTHREADINFO *v27; // rax
  __int64 v28; // r14
  int v29; // r15d
  __int64 v30; // rdi
  __int64 v31; // rdx
  const struct tagWND *v32; // r12
  int v33; // edi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  char valid; // al
  __int64 v38; // rdx
  int v39; // r15d
  __int64 v40; // r14
  __int64 v41; // rdi
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  struct tagDESKTOP **v45; // r15
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  int v50; // eax
  unsigned int v51; // ecx
  int v52; // edi
  char v53; // dl
  struct tagWND *v54; // rdx
  struct tagWND *v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  Gre::Base *v60; // rcx
  __int64 v61; // rcx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v63; // [rsp+40h] [rbp-59h]
  __int64 v64; // [rsp+48h] [rbp-51h]
  ULONG_PTR v65[2]; // [rsp+50h] [rbp-49h] BYREF
  struct tagTHREADINFO *v66; // [rsp+60h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+68h] [rbp-31h] BYREF
  ULONG_PTR v68[2]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v69[96]; // [rsp+90h] [rbp-9h] BYREF
  int v70; // [rsp+100h] [rbp+67h]
  int v71; // [rsp+110h] [rbp+77h] BYREF
  int v72; // [rsp+118h] [rbp+7Fh]

  v71 = 0;
  v4 = 0;
  v6 = PtiCurrent();
  v70 = 0;
  if ( !*((_DWORD *)a1 + 7) )
  {
    goto LABEL_94;
  }
  if ( !(unsigned int)ValidateSmwp(a1, &v71) )
  {
    goto LABEL_94;
  }
  v63 = -1LL;
  BugCheckParameter3[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  ValidWindowPos = (__int64 *)FindValidWindowPos(a1);
  if ( !ValidWindowPos )
  {
    goto LABEL_94;
  }
  v8 = *(struct tagWND **)(_HMObjectFromHandle(*ValidWindowPos) + 104);
  if ( !v8 || !*((_QWORD *)v8 + 3) )
  {
    goto LABEL_94;
  }
  v65[1] = 0LL;
  v65[0] = -1LL;
  Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(v65, (__int64)v8);
  v10 = 0;
  if ( *((int *)a1 + 7) > 0 )
  {
    v11 = 0LL;
    do
    {
      v12 = *((_QWORD *)a1 + 5);
      v13 = *(_QWORD *)(v11 + v12);
      if ( v13 && *(_DWORD *)(v11 + v12 + 152) )
      {
        v14 = _HMObjectFromHandle(v13);
        v15 = *((_QWORD *)a1 + 5);
        v16 = *(_DWORD *)(v11 + v15 + 152);
        if ( *(_DWORD *)(*(_QWORD *)(v14 + 40) + 236LL) != v16 )
        {
          v17 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)(v11 + v15));
          SetWindowGroupBand(v17, v16, 0);
        }
        *(_DWORD *)(v11 + *((_QWORD *)a1 + 5) + 152) = 0;
      }
      ++v10;
      v11 += 168LL;
    }
    while ( v10 < *((_DWORD *)a1 + 7) );
    v4 = 0;
  }
  if ( a2 )
  {
    AsyncWindowPos(a1);
  }
  WindowActions::xxxInterceptSetWindowPos(a1, v9);
  if ( v8 != (struct tagWND *)GetDesktopWindow((__int64)v8) )
  {
LABEL_30:
    if ( (*((_DWORD *)a1 + 6) & 2) != 0 )
    {
      HMLockObject((__int64)a1);
      if ( v63 != -1 )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)a1, (ULONG_PTR)BugCheckParameter4);
      }
      v24 = PtiCurrent();
      v4 = 1;
      v70 = 1;
      BugCheckParameter2[0] = *((_QWORD *)v24 + 47);
      *((_QWORD *)v24 + 47) = BugCheckParameter2;
      v25 = (void (__fastcall *)(__int64, __int64))UnrefAndDestroySMWP;
    }
    else
    {
      if ( v63 != -1 )
      {
        v26 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)a1, (ULONG_PTR)v26);
      }
      v27 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v27 + 47);
      *((_QWORD *)v27 + 47) = BugCheckParameter2;
      v25 = DestroySMWP;
    }
    ++*((_DWORD *)v6 + 334);
    v63 = (__int64)v25;
    BugCheckParameter2[1] = (ULONG_PTR)a1;
    *((_DWORD *)a1 + 6) |= 4u;
    CDwmSwpNotifyBatch::CDwmSwpNotifyBatch((CDwmSwpNotifyBatch *)v69, a1);
    v28 = 0LL;
    v29 = 0;
    v64 = 0LL;
    if ( *((int *)a1 + 7) > 0 )
    {
      while ( 1 )
      {
        v30 = v28 + *((_QWORD *)a1 + 5);
        if ( HMValidateHandleNoSecure(*(_QWORD *)v30, 1) )
        {
          if ( (*(_DWORD *)(v30 + 32) & 0x10) == 0 )
          {
            break;
          }
        }
        ++v29;
        v28 += 168LL;
        if ( v29 >= *((_DWORD *)a1 + 7) )
        {
          v28 = v64;
          goto LABEL_42;
        }
      }
      v28 = v30;
      v64 = v30;
    }
LABEL_42:
    if ( (unsigned int)xxxCalcValidRects(a1) )
    {
      v32 = 0LL;
      if ( v28 )
      {
        v32 = (const struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)v28, 1);
      }
      Win32HM_LockIntoThread<1>((__int64)v6, (__int64)v32, (__int64 *)BugCheckParameter3);
      v33 = *((_DWORD *)v6 + 234);
      v72 = v33;
      v66 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v35, v34) + 20072);
      valid = zzzBltValidBits((__int64)a1, v36);
      v39 = (valid & 1) != 0 ? v71 : 0;
      v71 = v39;
      if ( (valid & 2) != 0 )
      {
        GenerateMouseMove(0LL);
      }
      if ( (*((_DWORD *)a1 + 6) & 1) != 0 )
      {
        v40 = *((int *)a1 + 7);
        if ( *((_DWORD *)a1 + 7) )
        {
          v41 = 168 * v40;
          do
          {
            v42 = *((_QWORD *)a1 + 5);
            v41 -= 168LL;
            --v40;
            v43 = *(_QWORD *)(v41 + v42);
            if ( v43 )
            {
              if ( (*(_DWORD *)(v41 + v42 + 32) & 0x70000000) != 0 )
              {
                v44 = HMValidateHandleNoSecure(v43, 1);
                v45 = (struct tagDESKTOP **)v44;
                if ( v44 )
                {
                  Win32HM_LockIntoThread<0>((__int64)v6, v44, v68);
                  v46 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v41 + v46 + 32) & 0x10000000) != 0 )
                  {
                    v47 = *(_QWORD *)(v41 + v46);
                    if ( (*(_DWORD *)(v41 + v46 + 156) & 8) != 0 )
                    {
                      PostIAMShellHookMessage(0x15u, v47);
                    }
                    else
                    {
                      PostShellHookMessagesEx((LastWokenThread *)1, v47);
                      xxxCallHook(1LL, *(_QWORD *)(v41 + *((_QWORD *)a1 + 5)), 0LL, 10);
                    }
                  }
                  v48 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v41 + v48 + 32) & 0x20000000) != 0 )
                  {
                    PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)(v41 + v48));
                    xxxCallHook(2LL, *(_QWORD *)(v41 + *((_QWORD *)a1 + 5)), 0LL, 10);
                  }
                  v49 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v41 + v49 + 32) & 0x40000000) != 0 )
                  {
                    v50 = *(_DWORD *)(v41 + v49 + 156);
                    if ( (v50 & 8) != 0 )
                    {
                      v51 = 23;
                    }
                    else
                    {
                      if ( (v50 & 0x10) == 0 )
                      {
                        xxxSetTrayWindow(v45[3], (struct tagWND *)v45);
                      }
                      v49 = *((_QWORD *)a1 + 5);
                      v51 = 19;
                    }
                    PostIAMShellHookMessage(v51, *(_QWORD *)(v41 + v49));
                  }
                  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v68, v49);
                }
              }
            }
          }
          while ( v40 );
          v39 = v71;
          v33 = v72;
        }
        v28 = v64;
      }
      if ( v6 == v66 && v33 && !*((_DWORD *)v6 + 234) && !(unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v6 + 57)) )
      {
        tagTHREADINFO::SetForegroundActivate((__int64)v6, 16LL);
      }
      v52 = 0;
      if ( v32 )
      {
        v53 = *(_BYTE *)(v28 + 35) & 1 | 2;
        if ( (*(_DWORD *)(v28 + 156) & 0x400) == 0 )
        {
          v53 = *(_BYTE *)(v28 + 35) & 1;
        }
        v52 = xxxSwpActivate(v32, v53);
      }
      if ( v39 )
      {
        xxxDoSyncPaint(v8, 4u);
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v38);
      if ( v52 )
      {
        v55 = *(struct tagWND **)(*((_QWORD *)v6 + 58) + 144LL);
        if ( v55 )
        {
          SetOrClrWF(0, v55, 0x101u, 1);
        }
        v54 = *(struct tagWND **)(*((_QWORD *)v6 + 58) + 152LL);
        if ( v54 )
        {
          SetOrClrWF(0, v54, 0x101u, 1);
        }
      }
      xxxSendChangedMsgs(a1, (__int64)v54);
      v4 = v70;
    }
    CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v69, v31);
    if ( (*((_DWORD *)v6 + 334))-- == 1 )
    {
      GreLockVisRgn(v57, v56, v58);
      GreClientRgnUpdatedStable(v60);
      GreUnlockVisRgn(v61);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v65, v56);
    if ( v63 != -1 )
    {
      *((_QWORD *)PtiCurrent() + 47) = BugCheckParameter2[0];
      v63 = -1LL;
    }
    if ( v4 )
    {
      UnrefAndDestroySMWP(a1);
      return 1LL;
    }
LABEL_94:
    DestroySMWP((__int64)a1, v5);
    return 1LL;
  }
  v18 = ZOrderByOwner(a1);
  a1 = v18;
  if ( v18 )
  {
    if ( a2 )
    {
      v21 = (struct tagCVR *)*((_QWORD *)v18 + 5);
      v22 = *((_DWORD *)v18 + 7);
      while ( --v22 >= 0 )
      {
        if ( *(_QWORD *)v21 && !(unsigned int)ValidateWindowPos(v21, 0LL) )
        {
          *(_QWORD *)v21 = 0LL;
        }
        v21 = (struct tagCVR *)((char *)v21 + 168);
      }
      AsyncWindowPos(a1);
    }
    goto LABEL_30;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v65, v19);
  if ( v63 != -1 )
  {
    *((_QWORD *)PtiCurrent() + 47) = BugCheckParameter2[0];
  }
  return 0LL;
}
