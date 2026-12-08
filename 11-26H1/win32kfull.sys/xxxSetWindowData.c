/*
 * XREFs of xxxSetWindowData
 * Callers:
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     xxxSetWindowLong
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     _GetProp
 *     GetCPD
 *     HMValidateHandleNoRip
 *     IsParentBandValid
 *     MapClientNeuterToClientPfn
 *     MapClientToServerPfn
 *     MapServerToClientPfn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     UserSetLastError
 *     ValidateOwnerDepth
 *     xxxInheritWindowMonitor
 *     xxxSetWindowStyle
 */

__int64 __fastcall xxxSetWindowData(struct tagWND *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r12
  __int64 v19; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  char v23; // al
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // r12
  __int64 v27; // rcx
  __int64 v28; // r13
  __int64 v29; // rsi
  __int64 **v30; // rsi
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // rsi
  struct tagWND *v35; // r15
  int v36; // eax
  struct tagWND *v37; // rcx
  int v38; // eax
  __int64 v39; // rdx
  int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 UserSessionState; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 *v53; // rax
  __int64 v54; // rdx
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v56; // rdx
  struct tagWND *TopLevelHostForComponent; // r15
  __int64 v58; // rdx
  __int64 CPD; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  signed __int32 v62[8]; // [rsp+0h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 **v64; // [rsp+30h] [rbp-40h] BYREF
  __int64 v65; // [rsp+38h] [rbp-38h]
  ULONG_PTR v66[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v67[4]; // [rsp+50h] [rbp-20h] BYREF

  v7 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v67, a2);
  if ( v7 == -2 )
  {
    v10 = *((_QWORD *)a1 + 5);
    v11 = *(_QWORD *)(v10 + 240);
    *(_QWORD *)(v10 + 240) = a3;
    goto LABEL_12;
  }
  if ( v7 != -4 )
  {
    switch ( v7 )
    {
      case -16:
        goto LABEL_29;
      case -21:
        v19 = *((_QWORD *)a1 + 5);
        v11 = *(_QWORD *)(v19 + 216);
        *(_QWORD *)(v19 + 216) = a3;
        goto LABEL_12;
      case -40:
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
        if ( CurrentProcessWin32Process )
        {
          v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v8;
        }
        if ( CurrentProcessWin32Process == *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) )
        {
          v21 = *((_QWORD *)a1 + 5);
          v22 = *(_BYTE *)(v21 + 232);
          v11 = ((unsigned __int64)v22 >> 5) & 1;
          if ( a3 )
          {
            v23 = v22 | 0x20;
          }
          else
          {
            v23 = v22 & 0xDF;
          }
          *(_BYTE *)(v21 + 232) = v23;
          goto LABEL_12;
        }
        break;
      case -8:
        v24 = *((_QWORD *)a1 + 3);
        v25 = 0LL;
        v26 = 0LL;
        if ( v24 )
        {
          v27 = *(_QWORD *)(v24 + 8);
          if ( v27 )
          {
            v26 = *(_QWORD *)(v27 + 24);
          }
        }
        v28 = *((_QWORD *)a1 + 13);
        if ( v28 == v26 )
        {
          BugCheckParameter3[0] = *((_QWORD *)a1 + 15);
        }
        else
        {
          BugCheckParameter3[0] = *((_QWORD *)a1 + 13);
        }
        v29 = 120LL;
        if ( v28 != v26 )
        {
          v29 = 104LL;
        }
        v30 = (__int64 **)((char *)a1 + v29);
        v64 = v30;
        v31 = ValidateHwnd(a3);
        if ( !v31 && a3 )
        {
          goto LABEL_70;
        }
        if ( v28 == v26 )
        {
          v44 = PsGetCurrentProcessWin32Process();
          v45 = v44;
          if ( v44 )
          {
            v45 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v44 >> 64) & v44;
          }
          if ( (unsigned int)ShouldSetNoOwner(v45, v31) )
          {
            v31 = 0LL;
          }
        }
        if ( !(unsigned int)IsParentBandValid((__int64)a1, v31) )
        {
LABEL_70:
          v40 = 87;
          goto LABEL_64;
        }
        if ( !v31
          || (UserSessionState = W32GetUserSessionState(v33, v32),
              !GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42538), 1u))
          && (v28 != v26
           || (v49 = W32GetUserSessionState(v48, v47), !GetProp(v31, *(unsigned __int16 *)(v49 + 42538), 1u)))
          && (v50 = *(_QWORD *)(v31 + 40), *(char *)(v50 + 20) >= 0)
          && *(char *)(v50 + 19) >= 0
          && ((*(_DWORD *)(v31 + 384) & 0x10) != 0 || (*((_DWORD *)a1 + 96) & 0x10) == 0) )
        {
          v34 = *v30;
          if ( v34 )
          {
            v11 = *v34;
          }
          else
          {
            v11 = 0LL;
          }
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v66, v31);
          if ( v28 != v26 )
          {
            v11 &= -(__int64)(xxxSetParentWorker((struct tagWND **)a1, (struct tagWND *)v31, 0LL, 0) != 0LL);
            goto LABEL_87;
          }
          v35 = (struct tagWND *)BugCheckParameter3[0];
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            BugCheckParameter3[0]);
          xxxHandleOwnerSwitch(a1, (struct tagWND *)v31, v35);
          v36 = IsParentBandValid((__int64)a1, v31);
          v37 = a1;
          if ( !v36 || (v38 = ValidateOwnerDepth((__int64)a1, v31), v37 = a1, !v38) )
          {
            xxxHandleOwnerSwitch(v37, v35, (struct tagWND *)v31);
            UserSetLastError(87);
LABEL_85:
            v11 = 0LL;
LABEL_86:
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v39);
LABEL_87:
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v66, v51);
            goto LABEL_12;
          }
          if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
          {
LABEL_58:
            if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1246);
            }
            if ( v31 && (*(_BYTE *)(_HMPheFromObject(v31) + 25) & 1) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1247);
            }
            goto LABEL_85;
          }
          if ( v31 )
          {
            if ( (*(_BYTE *)(_HMPheFromObject(v31) + 25) & 1) != 0 )
            {
              goto LABEL_58;
            }
            v65 = v31;
            HMAssignmentLock((__int64)&v64, 0LL);
            WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware((const struct tagWND *)v31, v54);
            if ( WindowCloakStateComponentUIAware )
            {
              zzzSetWindowCompositionCloak(a1, WindowCloakStateComponentUIAware);
            }
            else
            {
              TopLevelHostForComponent = a1;
              if ( (unsigned int)CoreWindowProp::IsComponent(a1, v56) )
              {
                TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent(a1, v58);
              }
              if ( TopLevelHostForComponent
                && (*(_BYTE *)(*((_QWORD *)TopLevelHostForComponent + 5) + 233LL) & 0x20) != 0 )
              {
                zzzUpdateWindowCompositionCloak(a1, 1, 2);
              }
            }
          }
          else
          {
            HMAssignmentUnlock((__int64)v64);
          }
          v52 = *((_QWORD *)a1 + 15);
          if ( v52 )
          {
            v25 = *(_QWORD *)(v52 + 48);
          }
          *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = v25;
          v64 = (__int64 **)((char *)a1 + 120);
          v65 = v52;
          HMAssignmentLock((__int64)&v64, 0LL);
          xxxInheritWindowMonitor(a1, (struct tagWND *)v31, 0);
          goto LABEL_86;
        }
        break;
      case -12:
        v41 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v41 + 31) & 0xC0) == 0x40 )
        {
          v11 = *(_QWORD *)(v41 + 320);
          *(_QWORD *)(v41 + 320) = a3;
        }
        else
        {
          v53 = (__int64 *)*((_QWORD *)a1 + 21);
          v11 = 0LL;
          if ( v53 )
          {
            v11 = *v53;
          }
          if ( a3 )
          {
            v61 = ValidateHmenu(a3, 1LL);
            v67[2] = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v67, v61);
            if ( SmartObjStackRef<tagMENU>::operator==((__int64)v67) )
            {
              v11 = 0LL;
            }
            else
            {
              LockWndMenuWorker(a1, 0, v67);
            }
          }
          else
          {
            UnlockWndMenuWorker(a1, 0);
          }
        }
        goto LABEL_12;
      case -20:
LABEL_29:
        v11 = (int)xxxSetWindowStyle(a1, v7, a3);
        goto LABEL_12;
      case -6:
        v60 = *((_QWORD *)a1 + 5);
        v11 = *(_QWORD *)(v60 + 32);
        *(_QWORD *)(v60 + 32) = a3;
LABEL_12:
        v9 = v11;
        goto LABEL_13;
      default:
        UserSetLastError(1413);
        v9 = 0LL;
LABEL_13:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v67, v8);
        return v9;
    }
LABEL_63:
    v40 = 5;
LABEL_64:
    UserSetLastError(v40);
    goto LABEL_40;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)a1 + 2) + 520LL), 0, 0) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 986);
    goto LABEL_63;
  }
  v13 = PsGetCurrentProcessWin32Process();
  v14 = v13;
  if ( v13 )
  {
    v14 = -(__int64)(*(_QWORD *)v13 != 0LL) & v13;
  }
  if ( v14 != *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) )
  {
    goto LABEL_63;
  }
  v15 = *((_QWORD *)a1 + 5);
  v16 = *(unsigned __int16 *)(v15 + 42);
  if ( (v16 & 0x8000u) != 0LL )
  {
    goto LABEL_63;
  }
  v11 = *(_QWORD *)(v15 + 120);
  if ( (*(_BYTE *)(v15 + 18) & 4) == 0 )
  {
    if ( (v16 & 0xFFFF2FFF) == 0x2A5
      || (v17 = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), v11, a4),
          v15 = *((_QWORD *)a1 + 5),
          v11 = v17,
          v17 == *(_QWORD *)(v15 + 120)) )
    {
      if ( a4 != ((*(unsigned __int8 *)(v15 + 18) >> 3) & 1) )
      {
        CPD = GetCPD((__int64)a1, 34 - (unsigned int)(a4 != 0), v11);
        if ( CPD )
        {
          v11 = CPD;
        }
      }
    }
    goto LABEL_23;
  }
  v11 = MapServerToClientPfn(*(_QWORD *)(v15 + 120), a4);
  if ( v11 )
  {
LABEL_23:
    if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
    {
      v42 = HMValidateHandleNoRip(a3, 7);
      if ( v42 )
      {
        v43 = *(_QWORD *)(v42 + 40);
        a3 = *(_QWORD *)(v43 + 16);
        a4 = *(_WORD *)(v43 + 24) & 2;
      }
    }
    v18 = MapClientToServerPfn(a3, v16);
    if ( v18 )
    {
      SetOrClrWF(0, a1, 0x208u, 1);
      SetOrClrWF(1, a1, 0x204u, 1);
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = v18;
    }
    else
    {
      SetOrClrWF(a4 != 0, a1, 0x208u, 1);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 4) != 0 )
      {
        SetOrClrWF(0, a1, 0x204u, 1);
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), a3, a4);
    }
    _InterlockedOr(v62, 0);
    goto LABEL_12;
  }
LABEL_40:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v67, v16);
  return 0LL;
}
