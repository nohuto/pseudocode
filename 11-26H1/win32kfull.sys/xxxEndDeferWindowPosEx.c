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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *ValidWindowPos; // rax
  struct tagWND *v10; // r13
  struct tagSMWP *v11; // rdx
  int v12; // r14d
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // r12d
  struct tagWND *v19; // rax
  struct tagSMWP *v20; // rax
  __int64 v21; // rdx
  struct tagCVR *v23; // rdi
  int v24; // r14d
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  void (__fastcall *v29)(__int64, __int64, __int64, __int64); // rax
  struct tagTHREADINFO *v30; // rax
  struct tagTHREADINFO *v31; // rax
  __int64 v32; // r14
  int v33; // r15d
  __int64 v34; // rdi
  __int64 v35; // rdx
  const struct tagWND *v36; // r12
  int v37; // edi
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  char valid; // al
  __int64 v46; // rdx
  int v47; // r15d
  __int64 v48; // r14
  __int64 v49; // rdi
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  struct tagDESKTOP **v53; // r15
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rdx
  int v60; // eax
  unsigned int v61; // ecx
  int v62; // edi
  char v63; // dl
  struct tagWND *v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  struct tagWND *v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  Gre::Base *v72; // rcx
  __int64 v73; // rcx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v75; // [rsp+40h] [rbp-59h]
  __int64 v76; // [rsp+48h] [rbp-51h]
  ULONG_PTR v77[2]; // [rsp+50h] [rbp-49h] BYREF
  struct tagTHREADINFO *v78; // [rsp+60h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+68h] [rbp-31h] BYREF
  ULONG_PTR v80[2]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v81[96]; // [rsp+90h] [rbp-9h] BYREF
  int v82; // [rsp+100h] [rbp+67h]
  int v83; // [rsp+110h] [rbp+77h] BYREF
  int v84; // [rsp+118h] [rbp+7Fh]

  v83 = 0;
  v4 = 0;
  v6 = PtiCurrent();
  v82 = 0;
  if ( !*((_DWORD *)a1 + 7) )
  {
    goto LABEL_94;
  }
  if ( !(unsigned int)ValidateSmwp(a1, &v83) )
  {
    goto LABEL_94;
  }
  v75 = -1LL;
  BugCheckParameter3[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  ValidWindowPos = (__int64 *)FindValidWindowPos(a1);
  if ( !ValidWindowPos )
  {
    goto LABEL_94;
  }
  v10 = *(struct tagWND **)(_HMObjectFromHandle(*ValidWindowPos) + 104);
  if ( !v10 || !*((_QWORD *)v10 + 3) )
  {
    goto LABEL_94;
  }
  v77[1] = 0LL;
  v77[0] = -1LL;
  Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(v77, (__int64)v10);
  v12 = 0;
  if ( *((int *)a1 + 7) > 0 )
  {
    v13 = 0LL;
    do
    {
      v14 = *((_QWORD *)a1 + 5);
      v15 = *(_QWORD *)(v13 + v14);
      if ( v15 && *(_DWORD *)(v13 + v14 + 152) )
      {
        v16 = _HMObjectFromHandle(v15);
        v17 = *((_QWORD *)a1 + 5);
        v18 = *(_DWORD *)(v13 + v17 + 152);
        if ( *(_DWORD *)(*(_QWORD *)(v16 + 40) + 236LL) != v18 )
        {
          v19 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)(v13 + v17));
          SetWindowGroupBand(v19, v18, 0);
        }
        *(_DWORD *)(v13 + *((_QWORD *)a1 + 5) + 152) = 0;
      }
      ++v12;
      v13 += 168LL;
    }
    while ( v12 < *((_DWORD *)a1 + 7) );
    v4 = 0;
  }
  if ( a2 )
  {
    AsyncWindowPos(a1);
  }
  WindowActions::xxxInterceptSetWindowPos(a1, v11);
  if ( v10 != (struct tagWND *)GetDesktopWindow((__int64)v10) )
  {
LABEL_30:
    if ( (*((_DWORD *)a1 + 6) & 2) != 0 )
    {
      HMLockObject((__int64)a1);
      if ( v75 != -1 )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)a1, (ULONG_PTR)BugCheckParameter4);
      }
      v26 = PtiCurrent();
      v4 = 1;
      v82 = 1;
      BugCheckParameter2[0] = *((_QWORD *)v26 + 47);
      *((_QWORD *)v26 + 47) = BugCheckParameter2;
      v29 = (void (__fastcall *)(__int64, __int64, __int64, __int64))UnrefAndDestroySMWP;
    }
    else
    {
      if ( v75 != -1 )
      {
        v30 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)a1, (ULONG_PTR)v30);
      }
      v31 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v31 + 47);
      *((_QWORD *)v31 + 47) = BugCheckParameter2;
      v29 = DestroySMWP;
    }
    ++*((_DWORD *)v6 + 334);
    v75 = (__int64)v29;
    BugCheckParameter2[1] = (ULONG_PTR)a1;
    *((_DWORD *)a1 + 6) |= 4u;
    CDwmSwpNotifyBatch::CDwmSwpNotifyBatch((CDwmSwpNotifyBatch *)v81, a1, v27, v28);
    v32 = 0LL;
    v33 = 0;
    v76 = 0LL;
    if ( *((int *)a1 + 7) > 0 )
    {
      while ( 1 )
      {
        v34 = v32 + *((_QWORD *)a1 + 5);
        if ( HMValidateHandleNoSecure(*(_QWORD *)v34, 1) )
        {
          if ( (*(_DWORD *)(v34 + 32) & 0x10) == 0 )
          {
            break;
          }
        }
        ++v33;
        v32 += 168LL;
        if ( v33 >= *((_DWORD *)a1 + 7) )
        {
          v32 = v76;
          goto LABEL_42;
        }
      }
      v32 = v34;
      v76 = v34;
    }
LABEL_42:
    if ( (unsigned int)xxxCalcValidRects(a1) )
    {
      v36 = 0LL;
      if ( v32 )
      {
        v36 = (const struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)v32, 1);
      }
      Win32HM_LockIntoThread<1>((__int64)v6, (__int64)v36, (__int64 *)BugCheckParameter3);
      v37 = *((_DWORD *)v6 + 234);
      v84 = v37;
      v78 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v39, v38, v40, v41) + 20072);
      valid = zzzBltValidBits((__int64)a1, v42, v43, v44);
      v47 = (valid & 1) != 0 ? v83 : 0;
      v83 = v47;
      if ( (valid & 2) != 0 )
      {
        GenerateMouseMove(0LL);
      }
      if ( (*((_DWORD *)a1 + 6) & 1) != 0 )
      {
        v48 = *((int *)a1 + 7);
        if ( *((_DWORD *)a1 + 7) )
        {
          v49 = 168 * v48;
          do
          {
            v50 = *((_QWORD *)a1 + 5);
            v49 -= 168LL;
            --v48;
            v51 = *(_QWORD *)(v49 + v50);
            if ( v51 )
            {
              if ( (*(_DWORD *)(v49 + v50 + 32) & 0x70000000) != 0 )
              {
                v52 = HMValidateHandleNoSecure(v51, 1);
                v53 = (struct tagDESKTOP **)v52;
                if ( v52 )
                {
                  Win32HM_LockIntoThread<0>((__int64)v6, v52, v80);
                  v56 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v49 + v56 + 32) & 0x10000000) != 0 )
                  {
                    v57 = *(_QWORD *)(v49 + v56);
                    if ( (*(_DWORD *)(v49 + v56 + 156) & 8) != 0 )
                    {
                      PostIAMShellHookMessage(0x15u, v57);
                    }
                    else
                    {
                      PostShellHookMessagesEx((LastWokenThread *)1, v57, v54, v55);
                      xxxCallHook(1LL, *(_QWORD *)(v49 + *((_QWORD *)a1 + 5)), 0LL, 10LL);
                    }
                  }
                  v58 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v49 + v58 + 32) & 0x20000000) != 0 )
                  {
                    PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)(v49 + v58), v54, v55);
                    xxxCallHook(2LL, *(_QWORD *)(v49 + *((_QWORD *)a1 + 5)), 0LL, 10LL);
                  }
                  v59 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v49 + v59 + 32) & 0x40000000) != 0 )
                  {
                    v60 = *(_DWORD *)(v49 + v59 + 156);
                    if ( (v60 & 8) != 0 )
                    {
                      v61 = 23;
                    }
                    else
                    {
                      if ( (v60 & 0x10) == 0 )
                      {
                        xxxSetTrayWindow(v53[3], (struct tagWND *)v53, v54, v55);
                      }
                      v59 = *((_QWORD *)a1 + 5);
                      v61 = 19;
                    }
                    PostIAMShellHookMessage(v61, *(_QWORD *)(v49 + v59));
                  }
                  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v80, v59);
                }
              }
            }
          }
          while ( v48 );
          v47 = v83;
          v37 = v84;
        }
        v32 = v76;
      }
      if ( v6 == v78 && v37 && !*((_DWORD *)v6 + 234) && !(unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v6 + 57)) )
      {
        tagTHREADINFO::SetForegroundActivate((__int64)v6, 16LL);
      }
      v62 = 0;
      if ( v36 )
      {
        v63 = *(_BYTE *)(v32 + 35) & 1 | 2;
        if ( (*(_DWORD *)(v32 + 156) & 0x400) == 0 )
        {
          v63 = *(_BYTE *)(v32 + 35) & 1;
        }
        v62 = xxxSwpActivate(v36, v63, *(_BYTE *)(v32 + 35) & 1);
      }
      if ( v47 )
      {
        xxxDoSyncPaint(v10, 4u);
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v46);
      if ( v62 )
      {
        v67 = *(struct tagWND **)(*((_QWORD *)v6 + 58) + 144LL);
        if ( v67 )
        {
          SetOrClrWF(0, v67, 0x101u, 1);
        }
        v64 = *(struct tagWND **)(*((_QWORD *)v6 + 58) + 152LL);
        if ( v64 )
        {
          SetOrClrWF(0, v64, 0x101u, 1);
        }
      }
      xxxSendChangedMsgs(a1, (__int64)v64, v65, v66);
      v4 = v82;
    }
    CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v81, v35);
    if ( (*((_DWORD *)v6 + 334))-- == 1 )
    {
      GreLockVisRgn(v69, v68, v70);
      GreClientRgnUpdatedStable(v72);
      GreUnlockVisRgn(v73);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v77, v68);
    if ( v75 != -1 )
    {
      *((_QWORD *)PtiCurrent() + 47) = BugCheckParameter2[0];
      v75 = -1LL;
    }
    if ( v4 )
    {
      UnrefAndDestroySMWP(a1);
      return 1LL;
    }
LABEL_94:
    DestroySMWP((__int64)a1, v5, v7, v8);
    return 1LL;
  }
  v20 = ZOrderByOwner(a1);
  a1 = v20;
  if ( v20 )
  {
    if ( a2 )
    {
      v23 = (struct tagCVR *)*((_QWORD *)v20 + 5);
      v24 = *((_DWORD *)v20 + 7);
      while ( --v24 >= 0 )
      {
        if ( *(_QWORD *)v23 && !(unsigned int)ValidateWindowPos(v23, 0LL) )
        {
          *(_QWORD *)v23 = 0LL;
        }
        v23 = (struct tagCVR *)((char *)v23 + 168);
      }
      AsyncWindowPos(a1);
    }
    goto LABEL_30;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v77, v21);
  if ( v75 != -1 )
  {
    *((_QWORD *)PtiCurrent() + 47) = BugCheckParameter2[0];
  }
  return 0LL;
}
