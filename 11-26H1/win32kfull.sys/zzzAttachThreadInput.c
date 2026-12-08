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
  BOOL v11; // ebx
  __int64 v12; // rax
  __int64 v13; // r8
  struct tagTHREADINFO *v14; // rdx
  int v15; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 *j; // rcx
  char v29; // r13
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  _QWORD *v37; // rbx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 i; // rcx
  struct tagTHREADINFO *v43; // r8
  _QWORD *v44; // rcx
  __int64 v45; // [rsp+20h] [rbp-98h]
  __int64 v46; // [rsp+28h] [rbp-90h]
  __int64 v47; // [rsp+38h] [rbp-80h]
  __int64 v48; // [rsp+60h] [rbp-58h] BYREF
  int v49; // [rsp+68h] [rbp-50h]
  char v50; // [rsp+C0h] [rbp+8h]
  int v51; // [rsp+C8h] [rbp+10h]
  char v52; // [rsp+D0h] [rbp+18h]

  v6 = 1;
  v7 = a3 & 1;
  v8 = (__int64 *)PtiCurrent();
  if ( (a3 & 0x4000) == 0 || (v51 = 1, v7) )
  {
    v51 = 0;
  }
  if ( (unsigned int)Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 != (struct tagTHREADINFO *)v8
      || (*((_DWORD *)a1 + 340) & 0x100000) == 0
      || (v11 = 0, (*((_DWORD *)a2 + 340) & 0x40000) == 0) )
    {
      v11 = 1;
    }
  }
  else
  {
    v11 = ((a3 >> 15) & 1) == 0;
  }
  if ( a1 == a2 )
  {
    return 3221225485LL;
  }
  if ( v11 )
  {
    v12 = *((_QWORD *)a2 + 57);
    if ( v12 != *((_QWORD *)a1 + 57) || v8[57] != v12 )
    {
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                               (v8[57] + 304) & -(__int64)(v8[57] != 0),
                               *((_QWORD *)a2 + 58),
                               0LL)
        && *(int *)(v8[57] + 12) >= 0 )
      {
        v13 = *((_QWORD *)a2 + 58);
        v14 = a2;
LABEL_17:
        v15 = *(_DWORD *)(v13 + 8);
        v48 = *(_QWORD *)v13;
        LODWORD(v45) = 2;
        v49 = v15;
        EtwTraceUIPIInputError((__int64)v8, (__int64)v14, v13, (__int64)&v48, v45);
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
        v17 = *((_QWORD *)a1 + 57);
        v18 = v17 + 308;
        if ( !v17 )
        {
          v18 = 4LL;
        }
        if ( *(_DWORD *)v18 )
        {
          v19 = *((_QWORD *)a2 + 57);
          v20 = v19 + 308;
          if ( !v19 )
          {
            v20 = 4LL;
          }
          if ( *(_DWORD *)v20
            && !UIPrivilegeIsolation::IsSameAppContainer(
                  (v17 + 304) & -(__int64)(v17 != 0),
                  (v19 + 304) & -(__int64)(v19 != 0),
                  0) )
          {
            if ( !(unsigned int)IsShellProcess(v8[57])
              || (LOBYTE(v22) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v8, v21), !v22) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
                || WPP_GLOBAL_Control->Level < 3u )
              {
                v6 = 0;
              }
              v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                tagPROCESSINFO::GetPID(*((PEPROCESS **)a2 + 57));
                tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 57));
                UserSessionState = W32GetUserSessionState(v31, v30);
                WPP_RECORDER_AND_TRACE_SF_DLDL(
                  WPP_GLOBAL_Control->Logger,
                  v6,
                  v29,
                  *(void **)(UserSessionState + 70528),
                  v45,
                  v46,
                  0x2Eu,
                  v47);
              }
              return 3221225506LL;
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
              || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v23 = 0;
            }
            v52 = v23;
            v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              tagPROCESSINFO::GetPID(*((PEPROCESS **)a2 + 57));
              tagPROCESSINFO::GetPID(*((PEPROCESS **)a1 + 57));
              v26 = W32GetUserSessionState(v25, v24);
              WPP_RECORDER_AND_TRACE_SF_DLDL(
                WPP_GLOBAL_Control->Logger,
                v52,
                v50,
                *(void **)(v26 + 70528),
                v45,
                v46,
                0x2Du,
                v47);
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
          v13 = *((_QWORD *)a1 + 58);
          v14 = a1;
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
  v27 = W32GetUserSessionState(v10, v9);
  if ( !v7 )
  {
    v41 = v27 + 17944;
    for ( i = *(_QWORD *)(v27 + 17944); i; i = *(_QWORD *)i )
    {
      v43 = *(struct tagTHREADINFO **)(i + 16);
      if ( v43 == a2 && *(struct tagTHREADINFO **)(i + 8) == a1 || v43 == a1 && *(struct tagTHREADINFO **)(i + 8) == a2 )
      {
        --*(_DWORD *)(*(_QWORD *)v41 + 24LL);
        v44 = *(_QWORD **)v41;
        if ( !*(_DWORD *)(*(_QWORD *)v41 + 24LL) || v51 )
        {
          *(_QWORD *)v41 = *v44;
          Win32FreePool(v44);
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
      v41 = i;
    }
    return 3221225485LL;
  }
  for ( j = *(__int64 **)(v27 + 17944); ; j = (__int64 *)*j )
  {
    if ( !j )
    {
      v34 = Win32AllocPoolZInit(32LL, 1767994197LL);
      v37 = (_QWORD *)v34;
      if ( !v34 )
      {
        return 3221225495LL;
      }
      *(_QWORD *)(v34 + 8) = a1;
      *(_QWORD *)(v34 + 16) = a2;
      *(_DWORD *)(v34 + 24) = 1;
      v39 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 17944);
      *v37 = v39;
      *(_QWORD *)(W32GetUserSessionState(v39, v40) + 17944) = v37;
      goto LABEL_79;
    }
    v33 = (struct tagTHREADINFO *)j[2];
    if ( v33 == a2 && (struct tagTHREADINFO *)j[1] == a1 )
    {
      break;
    }
    if ( v33 == a1 && (struct tagTHREADINFO *)j[1] == a2 )
    {
      break;
    }
  }
  v38 = *((_DWORD *)j + 6);
  if ( v38 == -1 )
  {
    return 3221225485LL;
  }
  *((_DWORD *)j + 6) = v38 + 1;
  return 0LL;
}
