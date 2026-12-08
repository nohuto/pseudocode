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
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r12
  __int64 v21; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  char v25; // al
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // r12
  __int64 v29; // rcx
  __int64 v30; // r13
  __int64 v31; // rsi
  __int64 **v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // r14
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 *v37; // rsi
  struct tagWND *v38; // r15
  int v39; // eax
  struct tagWND *v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  int v43; // ecx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 UserSessionState; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 *v56; // rax
  __int64 v57; // rdx
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v59; // rdx
  struct tagWND *TopLevelHostForComponent; // r15
  __int64 v61; // rdx
  __int64 CPD; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  signed __int32 v65[8]; // [rsp+0h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 **v67; // [rsp+30h] [rbp-40h] BYREF
  __int64 v68; // [rsp+38h] [rbp-38h]
  ULONG_PTR v69[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v70[4]; // [rsp+50h] [rbp-20h] BYREF

  v7 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v70, a2);
  if ( v7 == -2 )
  {
    v11 = *((_QWORD *)a1 + 5);
    v12 = *(_QWORD *)(v11 + 240);
    *(_QWORD *)(v11 + 240) = a3;
    goto LABEL_12;
  }
  if ( v7 != -4 )
  {
    switch ( v7 )
    {
      case -16:
        goto LABEL_29;
      case -21:
        v21 = *((_QWORD *)a1 + 5);
        v12 = *(_QWORD *)(v21 + 216);
        *(_QWORD *)(v21 + 216) = a3;
        goto LABEL_12;
      case -40:
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
        if ( CurrentProcessWin32Process )
        {
          v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v8;
        }
        if ( CurrentProcessWin32Process == *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) )
        {
          v23 = *((_QWORD *)a1 + 5);
          v24 = *(_BYTE *)(v23 + 232);
          v12 = ((unsigned __int64)v24 >> 5) & 1;
          if ( a3 )
          {
            v25 = v24 | 0x20;
          }
          else
          {
            v25 = v24 & 0xDF;
          }
          *(_BYTE *)(v23 + 232) = v25;
          goto LABEL_12;
        }
        break;
      case -8:
        v26 = *((_QWORD *)a1 + 3);
        v27 = 0LL;
        v28 = 0LL;
        if ( v26 )
        {
          v29 = *(_QWORD *)(v26 + 8);
          if ( v29 )
          {
            v28 = *(_QWORD *)(v29 + 24);
          }
        }
        v30 = *((_QWORD *)a1 + 13);
        if ( v30 == v28 )
        {
          BugCheckParameter3[0] = *((_QWORD *)a1 + 15);
        }
        else
        {
          BugCheckParameter3[0] = *((_QWORD *)a1 + 13);
        }
        v31 = 120LL;
        if ( v30 != v28 )
        {
          v31 = 104LL;
        }
        v32 = (__int64 **)((char *)a1 + v31);
        v67 = v32;
        v34 = ValidateHwnd(a3);
        if ( !v34 && a3 )
        {
          goto LABEL_70;
        }
        if ( v30 == v28 )
        {
          v47 = PsGetCurrentProcessWin32Process(v33);
          v48 = v47;
          if ( v47 )
          {
            v48 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v47 >> 64) & v47;
          }
          if ( (unsigned int)ShouldSetNoOwner(v48, v34) )
          {
            v34 = 0LL;
          }
        }
        if ( !(unsigned int)IsParentBandValid((__int64)a1, v34) )
        {
LABEL_70:
          v43 = 87;
          goto LABEL_64;
        }
        if ( !v34
          || (UserSessionState = W32GetUserSessionState(v36, v35),
              !GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42538), 1u))
          && (v30 != v28
           || (v52 = W32GetUserSessionState(v51, v50), !GetProp(v34, *(unsigned __int16 *)(v52 + 42538), 1u)))
          && (v53 = *(_QWORD *)(v34 + 40), *(char *)(v53 + 20) >= 0)
          && *(char *)(v53 + 19) >= 0
          && ((*(_DWORD *)(v34 + 384) & 0x10) != 0 || (*((_DWORD *)a1 + 96) & 0x10) == 0) )
        {
          v37 = *v32;
          if ( v37 )
          {
            v12 = *v37;
          }
          else
          {
            v12 = 0LL;
          }
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v69, v34);
          if ( v30 != v28 )
          {
            v12 &= -(__int64)(xxxSetParentWorker((struct tagWND **)a1, (struct tagWND *)v34, 0LL, 0) != 0LL);
            goto LABEL_87;
          }
          v38 = (struct tagWND *)BugCheckParameter3[0];
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            BugCheckParameter3[0]);
          xxxHandleOwnerSwitch(a1, (struct tagWND *)v34, v38);
          v39 = IsParentBandValid((__int64)a1, v34);
          v40 = a1;
          if ( !v39 || (v41 = ValidateOwnerDepth((__int64)a1, v34), v40 = a1, !v41) )
          {
            xxxHandleOwnerSwitch(v40, v38, (struct tagWND *)v34);
            UserSetLastError(87);
LABEL_85:
            v12 = 0LL;
LABEL_86:
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v42);
LABEL_87:
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v69, v54);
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
            v68 = v34;
            HMAssignmentLock((__int64)&v67, 0LL);
            WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware((const struct tagWND *)v34, v57);
            if ( WindowCloakStateComponentUIAware )
            {
              zzzSetWindowCompositionCloak(a1, WindowCloakStateComponentUIAware);
            }
            else
            {
              TopLevelHostForComponent = a1;
              if ( (unsigned int)CoreWindowProp::IsComponent(a1, v59) )
              {
                TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent(a1, v61);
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
            HMAssignmentUnlock((__int64)v67);
          }
          v55 = *((_QWORD *)a1 + 15);
          if ( v55 )
          {
            v27 = *(_QWORD *)(v55 + 48);
          }
          *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = v27;
          v67 = (__int64 **)((char *)a1 + 120);
          v68 = v55;
          HMAssignmentLock((__int64)&v67, 0LL);
          xxxInheritWindowMonitor(a1, (struct tagWND *)v34, 0);
          goto LABEL_86;
        }
        break;
      case -12:
        v44 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v44 + 31) & 0xC0) == 0x40 )
        {
          v12 = *(_QWORD *)(v44 + 320);
          *(_QWORD *)(v44 + 320) = a3;
        }
        else
        {
          v56 = (__int64 *)*((_QWORD *)a1 + 21);
          v12 = 0LL;
          if ( v56 )
          {
            v12 = *v56;
          }
          if ( a3 )
          {
            v64 = ValidateHmenu(a3, 1LL);
            v70[2] = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v70, v64);
            if ( SmartObjStackRef<tagMENU>::operator==((__int64)v70) )
            {
              v12 = 0LL;
            }
            else
            {
              LockWndMenuWorker(a1, 0, v70);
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
        v12 = (int)xxxSetWindowStyle(a1, v7, a3);
        goto LABEL_12;
      case -6:
        v63 = *((_QWORD *)a1 + 5);
        v12 = *(_QWORD *)(v63 + 32);
        *(_QWORD *)(v63 + 32) = a3;
LABEL_12:
        v10 = v12;
        goto LABEL_13;
      default:
        UserSetLastError(1413);
        v10 = 0LL;
LABEL_13:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v70, v8);
        return v10;
    }
LABEL_63:
    v43 = 5;
LABEL_64:
    UserSetLastError(v43);
    goto LABEL_40;
  }
  v14 = *((_QWORD *)a1 + 2);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v14 + 520), 0, 0) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 986);
    goto LABEL_63;
  }
  v15 = PsGetCurrentProcessWin32Process(v14);
  v16 = v15;
  if ( v15 )
  {
    v16 = -(__int64)(*(_QWORD *)v15 != 0LL) & v15;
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
  v12 = *(_QWORD *)(v17 + 120);
  if ( (*(_BYTE *)(v17 + 18) & 4) == 0 )
  {
    if ( (v18 & 0xFFFF2FFF) == 0x2A5
      || (v19 = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), v12, a4),
          v17 = *((_QWORD *)a1 + 5),
          v12 = v19,
          v19 == *(_QWORD *)(v17 + 120)) )
    {
      if ( a4 != ((*(unsigned __int8 *)(v17 + 18) >> 3) & 1) )
      {
        CPD = GetCPD((__int64)a1, 34 - (unsigned int)(a4 != 0), v12);
        if ( CPD )
        {
          v12 = CPD;
        }
      }
    }
    goto LABEL_23;
  }
  v12 = MapServerToClientPfn(*(_QWORD *)(v17 + 120), a4);
  if ( v12 )
  {
LABEL_23:
    if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
    {
      v45 = HMValidateHandleNoRip(a3, 7);
      if ( v45 )
      {
        v46 = *(_QWORD *)(v45 + 40);
        a3 = *(_QWORD *)(v46 + 16);
        a4 = *(_WORD *)(v46 + 24) & 2;
      }
    }
    v20 = MapClientToServerPfn(a3, v18);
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
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), a3, a4);
    }
    _InterlockedOr(v65, 0);
    goto LABEL_12;
  }
LABEL_40:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v70, v18);
  return 0LL;
}
