/*
 * XREFs of zzzAttachThreadInput
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserAttachThreadInput
 *     TryDetachShellFrame
 *     xxxCreateWindowEx
 *     xxxSetModernAppWindow
 * Callees:
 *     ?GetPID@tagPROCESSINFO@@QEBAKXZ
 *     ?IsSameAppContainer@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ExemptedFromImmersiveRestrictions
 *     Feature_UIPIBlockCrossACAttach__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline
 *     IAMThreadAccessGranted
 *     IsShellProcess
 *     WPP_RECORDER_AND_TRACE_SF_DLDL
 */

__int64 __fastcall zzzAttachThreadInput(struct tagTHREADINFO *a1, struct tagTHREADINFO *a2, unsigned int a3)
{
  char v6; // r12
  int v7; // edi
  __int64 *v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  BOOL v13; // ebx
  __int64 v14; // rax
  __int64 v15; // r8
  struct tagTHREADINFO *v16; // rdx
  int v17; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  char v27; // cl
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 *j; // rcx
  char v35; // r13
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  _QWORD *v47; // rbx
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 i; // rcx
  struct tagTHREADINFO *v55; // r8
  _QWORD *v56; // rcx
  __int64 v57; // [rsp+20h] [rbp-98h]
  __int64 v58; // [rsp+28h] [rbp-90h]
  __int64 v59; // [rsp+38h] [rbp-80h]
  __int64 v60; // [rsp+60h] [rbp-58h] BYREF
  int v61; // [rsp+68h] [rbp-50h]
  char v62; // [rsp+C0h] [rbp+8h]
  int v63; // [rsp+C8h] [rbp+10h]
  char v64; // [rsp+D0h] [rbp+18h]

  v6 = 1;
  v7 = a3 & 1;
  v8 = (__int64 *)PtiCurrent();
  if ( (a3 & 0x4000) == 0 || (v63 = 1, v7) )
  {
    v63 = 0;
  }
  if ( (unsigned int)Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 != (struct tagTHREADINFO *)v8
      || (*((_DWORD *)a1 + 340) & 0x100000) == 0
      || (v13 = 0, (*((_DWORD *)a2 + 340) & 0x40000) == 0) )
    {
      v13 = 1;
    }
  }
  else
  {
    v13 = ((a3 >> 15) & 1) == 0;
  }
  if ( a1 == a2 )
  {
    return 3221225485LL;
  }
  if ( v13 )
  {
    v14 = *((_QWORD *)a2 + 57);
    if ( v14 != *((_QWORD *)a1 + 57) || v8[57] != v14 )
    {
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                               (v8[57] + 304) & -(__int64)(v8[57] != 0),
                               *((_QWORD *)a2 + 58),
                               0LL)
        && *(int *)(v8[57] + 12) >= 0 )
      {
        v15 = *((_QWORD *)a2 + 58);
        v16 = a2;
LABEL_17:
        v17 = *(_DWORD *)(v15 + 8);
        v60 = *(_QWORD *)v15;
        LODWORD(v57) = 2;
        v61 = v17;
        EtwTraceUIPIInputError((__int64)v8, (__int64)v16, v15, (__int64)&v60, v57);
        return 3221225506LL;
      }
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                               (v8[57] + 304) & -(__int64)(v8[57] != 0),
                               *((_QWORD *)a1 + 58),
                               0LL)
        && *(int *)(v8[57] + 12) >= 0 )
      {
        goto LABEL_21;
      }
      if ( (unsigned int)Feature_UIPIBlockCrossACAttach__private_IsEnabledDeviceUsageNoInline() )
      {
        v19 = *((_QWORD *)a1 + 57);
        v20 = v19 + 308;
        if ( !v19 )
        {
          v20 = 4LL;
        }
        if ( *(_DWORD *)v20 )
        {
          v21 = *((_QWORD *)a2 + 57);
          v22 = v21 + 308;
          if ( !v21 )
          {
            v22 = 4LL;
          }
          if ( *(_DWORD *)v22
            && !UIPrivilegeIsolation::IsSameAppContainer(
                  (v19 + 304) & -(__int64)(v19 != 0),
                  (v21 + 304) & -(__int64)(v21 != 0),
                  0) )
          {
            if ( !(unsigned int)IsShellProcess(v8[57])
              || (LOBYTE(v26) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v8, v23, v24, v25), !v26) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
                || WPP_GLOBAL_Control->Level < 3u )
              {
                v6 = 0;
              }
              v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                tagPROCESSINFO::GetPID(*((PEPROCESS **)a2 + 57));
                tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 57));
                UserSessionState = W32GetUserSessionState(v37, v36, v38, v39);
                WPP_RECORDER_AND_TRACE_SF_DLDL(
                  WPP_GLOBAL_Control->Logger,
                  v6,
                  v35,
                  *(void **)(UserSessionState + 70528),
                  v57,
                  v58,
                  0x2Eu,
                  v59);
              }
              return 3221225506LL;
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
              || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v27 = 0;
            }
            v64 = v27;
            v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              tagPROCESSINFO::GetPID(*((PEPROCESS **)a2 + 57));
              tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 57));
              v32 = W32GetUserSessionState(v29, v28, v30, v31);
              WPP_RECORDER_AND_TRACE_SF_DLDL(
                WPP_GLOBAL_Control->Logger,
                v64,
                v62,
                *(void **)(v32 + 70528),
                v57,
                v58,
                0x2Du,
                v59);
            }
          }
        }
      }
      if ( (unsigned int)IsDesktopApp(v8[57])
        && ((unsigned int)IsImmersiveAppRestricted(*((_QWORD *)a2 + 57))
         || (unsigned int)IsImmersiveAppRestricted(*((_QWORD *)a1 + 57)))
        && !(unsigned int)ExemptedFromImmersiveRestrictions((const struct tagTHREADINFO *)v8) )
      {
        v10 = *(unsigned int *)(v8[57] + 808);
        if ( (v10 & 0x100) == 0 )
        {
LABEL_21:
          v15 = *((_QWORD *)a1 + 58);
          v16 = a1;
          goto LABEL_17;
        }
      }
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 130, 0, 0) & 0x40) != 0
    || (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 0x40) != 0
    || *((_QWORD *)a2 + 61) != *((_QWORD *)a1 + 61) )
  {
    return 3221225506LL;
  }
  v33 = W32GetUserSessionState(v10, v9, v11, v12);
  if ( !v7 )
  {
    v53 = v33 + 17944;
    for ( i = *(_QWORD *)(v33 + 17944); i; i = *(_QWORD *)i )
    {
      v55 = *(struct tagTHREADINFO **)(i + 16);
      if ( v55 == a2 && *(struct tagTHREADINFO **)(i + 8) == a1 || v55 == a1 && *(struct tagTHREADINFO **)(i + 8) == a2 )
      {
        --*(_DWORD *)(*(_QWORD *)v53 + 24LL);
        v56 = *(_QWORD **)v53;
        if ( !*(_DWORD *)(*(_QWORD *)v53 + 24LL) || v63 )
        {
          *(_QWORD *)v53 = *v56;
          Win32FreePool(v56);
LABEL_79:
          *((_QWORD *)a2 + 170) |= 0x200uLL;
          *((_QWORD *)a1 + 170) |= 0x200uLL;
          if ( _bittest64((const signed __int64 *)a1 + 170, 0xAu) )
          {
            KeSetEvent(*((PRKEVENT *)a1 + 95), 1, 0);
          }
          if ( (*((_DWORD *)a2 + 340) & 0x400LL) != 0 )
          {
            KeSetEvent(*((PRKEVENT *)a2 + 95), 1, 0);
          }
          zzzReattachThreads(0, a1, a2);
        }
        return 0LL;
      }
      v53 = i;
    }
    return 3221225485LL;
  }
  for ( j = *(__int64 **)(v33 + 17944); ; j = (__int64 *)*j )
  {
    if ( !j )
    {
      v42 = Win32AllocPoolZInit(32LL, 1767994197LL);
      v47 = (_QWORD *)v42;
      if ( !v42 )
      {
        return 3221225495LL;
      }
      *(_QWORD *)(v42 + 8) = a1;
      *(_QWORD *)(v42 + 16) = a2;
      *(_DWORD *)(v42 + 24) = 1;
      v49 = *(_QWORD *)(W32GetUserSessionState(v44, v43, v45, v46) + 17944);
      *v47 = v49;
      *(_QWORD *)(W32GetUserSessionState(v49, v50, v51, v52) + 17944) = v47;
      goto LABEL_79;
    }
    v41 = (struct tagTHREADINFO *)j[2];
    if ( v41 == a2 && (struct tagTHREADINFO *)j[1] == a1 )
    {
      break;
    }
    if ( v41 == a1 && (struct tagTHREADINFO *)j[1] == a2 )
    {
      break;
    }
  }
  v48 = *((_DWORD *)j + 6);
  if ( v48 == -1 )
  {
    return 3221225485LL;
  }
  *((_DWORD *)j + 6) = v48 + 1;
  return 0LL;
}
