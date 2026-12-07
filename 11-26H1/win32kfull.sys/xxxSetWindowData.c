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
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r12
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v24; // rcx
  unsigned __int8 v25; // al
  char v26; // al
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // r12
  __int64 v30; // rcx
  __int64 v31; // r13
  __int64 v32; // rsi
  __int64 **v33; // rsi
  __int64 v34; // r14
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 *v39; // rsi
  struct tagWND *v40; // r15
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // r9
  struct tagWND *v44; // rcx
  int v45; // eax
  __int64 v46; // rdx
  int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 UserSessionState; // rax
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rax
  __int64 v60; // r9
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // r9
  struct tagWND *TopLevelHostForComponent; // r15
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 CPD; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  signed __int32 v79[8]; // [rsp+0h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 **v81; // [rsp+30h] [rbp-40h] BYREF
  __int64 v82; // [rsp+38h] [rbp-38h]
  ULONG_PTR v83[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v84[4]; // [rsp+50h] [rbp-20h] BYREF

  v7 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v84, a2);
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
        v22 = *((_QWORD *)a1 + 5);
        v11 = *(_QWORD *)(v22 + 216);
        *(_QWORD *)(v22 + 216) = a3;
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
          v24 = *((_QWORD *)a1 + 5);
          v25 = *(_BYTE *)(v24 + 232);
          v11 = ((unsigned __int64)v25 >> 5) & 1;
          if ( a3 )
          {
            v26 = v25 | 0x20;
          }
          else
          {
            v26 = v25 & 0xDF;
          }
          *(_BYTE *)(v24 + 232) = v26;
          goto LABEL_12;
        }
        break;
      case -8:
        v27 = *((_QWORD *)a1 + 3);
        v28 = 0LL;
        v29 = 0LL;
        if ( v27 )
        {
          v30 = *(_QWORD *)(v27 + 8);
          if ( v30 )
          {
            v29 = *(_QWORD *)(v30 + 24);
          }
        }
        v31 = *((_QWORD *)a1 + 13);
        if ( v31 == v29 )
        {
          BugCheckParameter3[0] = *((_QWORD *)a1 + 15);
        }
        else
        {
          BugCheckParameter3[0] = *((_QWORD *)a1 + 13);
        }
        v32 = 120LL;
        if ( v31 != v29 )
        {
          v32 = 104LL;
        }
        v33 = (__int64 **)((char *)a1 + v32);
        v81 = v33;
        v34 = ValidateHwnd(a3);
        if ( !v34 && a3 )
        {
          goto LABEL_70;
        }
        if ( v31 == v29 )
        {
          v51 = PsGetCurrentProcessWin32Process();
          v52 = v51;
          if ( v51 )
          {
            v52 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v51 >> 64) & v51;
          }
          if ( (unsigned int)ShouldSetNoOwner(v52, v34) )
          {
            v34 = 0LL;
          }
        }
        if ( !(unsigned int)IsParentBandValid((__int64)a1, v34) )
        {
LABEL_70:
          v47 = 87;
          goto LABEL_64;
        }
        if ( !v34
          || (UserSessionState = W32GetUserSessionState(v36, v35, v37, v38),
              !GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42538), 1LL, v54))
          && (v31 != v29
           || (v59 = W32GetUserSessionState(v56, v55, v57, v58),
               !GetProp(v34, *(unsigned __int16 *)(v59 + 42538), 1LL, v60)))
          && (v61 = *(_QWORD *)(v34 + 40), *(char *)(v61 + 20) >= 0)
          && *(char *)(v61 + 19) >= 0
          && ((*(_DWORD *)(v34 + 384) & 0x10) != 0 || (*((_DWORD *)a1 + 96) & 0x10) == 0) )
        {
          v39 = *v33;
          if ( v39 )
          {
            v11 = *v39;
          }
          else
          {
            v11 = 0LL;
          }
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v83, v34);
          if ( v31 != v29 )
          {
            v11 &= -(__int64)(xxxSetParentWorker(a1, (struct tagWND *)v34, 0LL, 0LL) != 0LL);
            goto LABEL_87;
          }
          v40 = (struct tagWND *)BugCheckParameter3[0];
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            BugCheckParameter3[0]);
          xxxHandleOwnerSwitch(a1, (struct tagWND *)v34, v40);
          v41 = IsParentBandValid((__int64)a1, v34);
          v44 = a1;
          if ( !v41 || (v45 = ValidateOwnerDepth((__int64)a1, v34, v42, v43), v44 = a1, !v45) )
          {
            xxxHandleOwnerSwitch(v44, v40, (struct tagWND *)v34);
            UserSetLastError(87);
LABEL_85:
            v11 = 0LL;
LABEL_86:
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v46);
LABEL_87:
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v83, v62);
            goto LABEL_12;
          }
          if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
          {
LABEL_58:
            if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1246);
            }
            if ( v34 && (*(_BYTE *)(_HMPheFromObject(v34) + 25) & 1) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1247);
            }
            goto LABEL_85;
          }
          if ( v34 )
          {
            if ( (*(_BYTE *)(_HMPheFromObject(v34) + 25) & 1) != 0 )
            {
              goto LABEL_58;
            }
            v82 = v34;
            HMAssignmentLock((__int64)&v81, 0LL);
            WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(
                                                 (const struct tagWND *)v34,
                                                 v65,
                                                 v66,
                                                 v67);
            if ( WindowCloakStateComponentUIAware )
            {
              zzzSetWindowCompositionCloak(a1, WindowCloakStateComponentUIAware, v70, v71);
            }
            else
            {
              TopLevelHostForComponent = a1;
              if ( (unsigned int)CoreWindowProp::IsComponent(a1, v69, v70, v71) )
              {
                TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent(a1, v73, v74, v75);
              }
              if ( TopLevelHostForComponent
                && (*(_BYTE *)(*((_QWORD *)TopLevelHostForComponent + 5) + 233LL) & 0x20) != 0 )
              {
                zzzUpdateWindowCompositionCloak(a1, 1, 2LL, v75);
              }
            }
          }
          else
          {
            HMAssignmentUnlock((__int64)v81);
          }
          v63 = *((_QWORD *)a1 + 15);
          if ( v63 )
          {
            v28 = *(_QWORD *)(v63 + 48);
          }
          *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = v28;
          v81 = (__int64 **)((char *)a1 + 120);
          v82 = v63;
          HMAssignmentLock((__int64)&v81, 0LL);
          xxxInheritWindowMonitor(a1, (struct tagWND *)v34, 0);
          goto LABEL_86;
        }
        break;
      case -12:
        v48 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v48 + 31) & 0xC0) == 0x40 )
        {
          v11 = *(_QWORD *)(v48 + 320);
          *(_QWORD *)(v48 + 320) = a3;
        }
        else
        {
          v64 = (__int64 *)*((_QWORD *)a1 + 21);
          v11 = 0LL;
          if ( v64 )
          {
            v11 = *v64;
          }
          if ( a3 )
          {
            v78 = ValidateHmenu(a3, 1LL);
            v84[2] = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v84, v78);
            if ( SmartObjStackRef<tagMENU>::operator==((__int64)v84) )
            {
              v11 = 0LL;
            }
            else
            {
              LockWndMenuWorker(a1, 0, v84);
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
        v77 = *((_QWORD *)a1 + 5);
        v11 = *(_QWORD *)(v77 + 32);
        *(_QWORD *)(v77 + 32) = a3;
LABEL_12:
        v9 = v11;
        goto LABEL_13;
      default:
        UserSetLastError(1413);
        v9 = 0LL;
LABEL_13:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v84, v8);
        return v9;
    }
LABEL_63:
    v47 = 5;
LABEL_64:
    UserSetLastError(v47);
    goto LABEL_40;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)a1 + 2) + 520LL), 0, 0) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 986);
    goto LABEL_63;
  }
  v13 = PsGetCurrentProcessWin32Process();
  v16 = v13;
  if ( v13 )
  {
    v16 = -(__int64)(*(_QWORD *)v13 != 0LL) & v13;
  }
  if ( v16 != *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) )
  {
    goto LABEL_63;
  }
  v17 = *((_QWORD *)a1 + 5);
  v18 = *(unsigned __int16 *)(v17 + 42);
  if ( (v18 & 0x8000u) != 0LL )
  {
    goto LABEL_63;
  }
  v11 = *(_QWORD *)(v17 + 120);
  if ( (*(_BYTE *)(v17 + 18) & 4) == 0 )
  {
    if ( (v18 & 0xFFFF2FFF) == 0x2A5
      || (v19 = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), v11, a4, v15),
          v17 = *((_QWORD *)a1 + 5),
          v11 = v19,
          v19 == *(_QWORD *)(v17 + 120)) )
    {
      if ( a4 != ((*(unsigned __int8 *)(v17 + 18) >> 3) & 1) )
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
  v11 = MapServerToClientPfn(*(_QWORD *)(v17 + 120), a4, v14, v15);
  if ( v11 )
  {
LABEL_23:
    if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
    {
      v49 = HMValidateHandleNoRip(a3, 7);
      if ( v49 )
      {
        v50 = *(_QWORD *)(v49 + 40);
        a3 = *(_QWORD *)(v50 + 16);
        a4 = *(_WORD *)(v50 + 24) & 2;
      }
    }
    v20 = MapClientToServerPfn(a3, v18, v14, v15);
    if ( v20 )
    {
      SetOrClrWF(0, a1, 0x208u, 1);
      SetOrClrWF(1, a1, 0x204u, 1);
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = v20;
    }
    else
    {
      SetOrClrWF(a4 != 0, a1, 0x208u, 1);
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 4) != 0 )
      {
        SetOrClrWF(0, a1, 0x204u, 1);
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), a3, a4, v21);
    }
    _InterlockedOr(v79, 0);
    goto LABEL_12;
  }
LABEL_40:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v84, v18);
  return 0LL;
}
