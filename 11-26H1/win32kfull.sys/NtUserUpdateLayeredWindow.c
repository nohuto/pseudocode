/*
 * XREFs of NtUserUpdateLayeredWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     GetNewMonitor
 *     IsTopLevelOrLayeredChildWindow
 *     RtlReadULong64FromUser
 *     SetLastNtError
 *     UpdateMonitorForWindowAndChildren
 *     UserSetLastError
 *     UserSetLastStatus
 *     xxxAppAdjustDpiCandidateRect
 *     xxxNotifyMonitorChanged
 *     zzzUpdateLayeredWindow
 */

__int64 __fastcall NtUserUpdateLayeredWindow(
        __int64 a1,
        __int64 a2,
        volatile void *a3,
        volatile void *a4,
        __int64 a5,
        volatile void *a6,
        unsigned int a7,
        ULONG64 a8,
        unsigned int a9,
        volatile void *a10)
{
  int *v13; // r15
  struct tagPOINT *v14; // r13
  struct tagRECT *v15; // r12
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagWND *v20; // r14
  struct _BLENDFUNCTION *v21; // r15
  __int64 v22; // rax
  int v23; // ebx
  __int64 v24; // rdx
  NTSTATUS updated; // eax
  __int64 v26; // rdx
  ULONG_PTR v27; // rcx
  __int64 v29; // rbx
  __int64 NewMonitor; // rdi
  __int64 v31; // rax
  __int64 v32; // r15
  unsigned __int16 v33; // si
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-F0h] BYREF
  struct tagSIZE *v38; // [rsp+60h] [rbp-E8h] BYREF
  int v39; // [rsp+74h] [rbp-D4h]
  ULONG_PTR v40[2]; // [rsp+78h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-C0h] BYREF
  __int64 ULong64FromUser; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 p_ULong64FromUser; // [rsp+B0h] [rbp-98h]
  RECT v46; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-80h]
  __int64 *v48; // [rsp+D0h] [rbp-78h]
  __int64 *v49; // [rsp+D8h] [rbp-70h]
  __int64 *v50; // [rsp+E0h] [rbp-68h]
  int *v51; // [rsp+E8h] [rbp-60h]
  __int128 *v52; // [rsp+F0h] [rbp-58h]
  __int128 v53; // [rsp+100h] [rbp-48h] BYREF

  *(_QWORD *)&v46.left = a2;
  v47 = a5;
  v13 = (int *)a8;
  ULong64FromUser = 0LL;
  p_ULong64FromUser = 0LL;
  v43 = 0LL;
  v38 = 0LL;
  v44 = 0LL;
  v14 = 0LL;
  v36 = 0;
  v37 = 0LL;
  v53 = 0LL;
  v15 = 0LL;
  v16 = EnterCrit(0LL, 0LL);
  v17 = ValidateHwnd(a1);
  v20 = (struct tagWND *)v17;
  if ( v17 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v40, v16, v17);
    if ( a6 )
    {
      ULong64FromUser = RtlReadULong64FromUser(a6);
      p_ULong64FromUser = (__int64)&ULong64FromUser;
      v48 = &ULong64FromUser;
    }
    if ( a4
      && ((v22 = RtlReadULong64FromUser(a4), v43 = v22, v38 = (struct tagSIZE *)&v43, v49 = &v43, (int)v22 < 0)
       || v22 < 0) )
    {
      v23 = 0;
      v39 = 0;
      UserSetLastError(87);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v40, v24);
    }
    else
    {
      if ( a3 )
      {
        v44 = RtlReadULong64FromUser(a3);
        v14 = (struct tagPOINT *)&v44;
        v50 = &v44;
      }
      if ( a8 )
      {
        if ( a8 >= MmUserProbeAddress )
        {
          v13 = (int *)MmUserProbeAddress;
        }
        v36 = *v13;
        v21 = (struct _BLENDFUNCTION *)&v36;
        v51 = &v36;
      }
      else
      {
        v21 = (struct _BLENDFUNCTION *)v37;
      }
      if ( a10 )
      {
        v53 = *UmpDetail::ReadFromUser<tagRECT>((struct tagRECT *)BugCheckParameter3, a10);
        v15 = (struct tagRECT *)&v53;
        v52 = &v53;
      }
      if ( (a9 & 0xFFFFFFD0) != 0 )
      {
        UserSetLastError(87);
        v23 = 0;
      }
      else if ( v15 && (v15->left < 0 || v15->top < 0) )
      {
        UserSetLastError(87);
        v23 = 0;
        UserSetLastError(87);
      }
      else
      {
        v37 = 0LL;
        if ( v14 )
        {
          v29 = *((_QWORD *)v20 + 13);
          if ( v29 )
          {
            if ( (unsigned int)IsTopLevelOrLayeredChildWindow(v20) && !IsTopLevelWindow((__int64)v20) )
            {
              LODWORD(v37) = v14->x + *(_DWORD *)(*(_QWORD *)(v29 + 40) + 104LL);
              HIDWORD(v37) = v14->y + *(_DWORD *)(*(_QWORD *)(v29 + 40) + 108LL);
              v14 = (struct tagPOINT *)&v37;
            }
          }
        }
        *(_OWORD *)BugCheckParameter3 = *(_OWORD *)(*((_QWORD *)v20 + 5) + 88LL);
        updated = zzzUpdateLayeredWindow(
                    v20,
                    *(HDC *)&v46.left,
                    v14,
                    v38,
                    (HDC)v47,
                    (struct tagPOINT *)p_ULong64FromUser,
                    a7,
                    v21,
                    a9,
                    v15);
        if ( updated < 0 )
        {
          v23 = 0;
          UserSetLastStatus(updated, 1);
        }
        else
        {
          v23 = 1;
          v26 = *((_QWORD *)v20 + 5);
          v27 = BugCheckParameter3[0] - *(_QWORD *)(v26 + 88);
          if ( BugCheckParameter3[0] == *(_QWORD *)(v26 + 88) )
          {
            v27 = BugCheckParameter3[1] - *(_QWORD *)(v26 + 96);
          }
          if ( v27 )
          {
            v46 = 0LL;
            NewMonitor = GetNewMonitor(v20, 0LL, &v46);
            v31 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v20 + 5) + 256LL));
            v32 = v31;
            if ( NewMonitor )
            {
              if ( NewMonitor != v31 )
              {
                Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v16, NewMonitor);
                v38 = 0LL;
                if ( v32 )
                {
                  v33 = *(_WORD *)(*(_QWORD *)(v32 + 40) + 60LL);
                }
                else
                {
                  v33 = 0;
                }
                v34 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
                if ( (_WORD)v34 != v33 )
                {
                  xxxAppAdjustDpiCandidateRect(v20, v34, (RECT *)(*((_QWORD *)v20 + 5) + 88LL), &v46);
                }
                if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v34)
                  && (unsigned int)UpdateMonitorForWindowAndChildren(
                                     (struct tagWND **)v20,
                                     (struct tagMONITOR *)NewMonitor,
                                     &v38,
                                     0) )
                {
                  xxxNotifyMonitorChanged(v20, &v46, (struct tagBWL *)v38, v33);
                }
                Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(
                  BugCheckParameter3,
                  v35);
              }
            }
          }
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v40, v26);
    }
  }
  else
  {
    v23 = 0;
  }
  UserSessionSwitchLeaveCrit(v19, v18);
  return v23;
}
