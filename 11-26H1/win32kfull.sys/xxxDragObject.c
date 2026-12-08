/*
 * XREFs of xxxDragObject
 * Callers:
 *     NtUserDragObject
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSendMessage
 *     xxxSetCapture
 *     xxxSleepThread
 *     xxxWindowEvent
 */

__int64 __fastcall xxxDragObject(struct tagWND *a1, __int64 *a2, int a3, __int64 a4, struct tagCURSOR *a5)
{
  unsigned int v5; // ebx
  struct tagCURSOR *v6; // rdi
  struct tagTHREADINFO *v10; // r13
  __int64 result; // rax
  __int64 v12; // r15
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  struct tagCURSOR *v16; // r12
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 *i; // r14
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // r14d
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  int v36; // r14d
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  struct tagCURSOR *DropObject; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  _SLIST_HEADER **v47; // r12
  __int64 v48; // rdx
  unsigned __int64 v49; // r8
  __int64 UserSessionState; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rdi
  unsigned __int64 v62; // r8
  unsigned int v63; // edi
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  unsigned __int64 v73; // [rsp+28h] [rbp-A1h]
  int v74; // [rsp+38h] [rbp-91h]
  _SLIST_HEADER **v75; // [rsp+40h] [rbp-89h]
  struct tagCURSOR *v76; // [rsp+48h] [rbp-81h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-79h] BYREF
  ULONG_PTR v78[2]; // [rsp+60h] [rbp-69h] BYREF
  __int128 v79; // [rsp+70h] [rbp-59h] BYREF
  __int128 v80; // [rsp+80h] [rbp-49h]
  __int128 v81; // [rsp+90h] [rbp-39h]
  _QWORD v82[3]; // [rsp+A0h] [rbp-29h] BYREF
  ULONG_PTR v83[2]; // [rsp+B8h] [rbp-11h] BYREF
  _OWORD v84[3]; // [rsp+C8h] [rbp-1h] BYREF

  v74 = 1;
  v5 = 0;
  v79 = 0LL;
  LODWORD(v78[0]) = 0;
  v6 = 0LL;
  v80 = 0LL;
  v75 = 0LL;
  v81 = 0LL;
  memset(v84, 0, sizeof(v84));
  v10 = PtiCurrent();
  result = Win32AllocPoolWithQuotaZInit(96LL, 1935962965LL);
  v12 = result;
  if ( !result )
  {
    return result;
  }
  v13 = PtiCurrent();
  v82[0] = *((_QWORD *)v13 + 47);
  *((_QWORD *)v13 + 47) = v82;
  v82[2] = Win32FreePool;
  v15 = 0LL;
  v82[1] = v12;
  if ( a2 )
  {
    v15 = *a2;
  }
  *(_QWORD *)v12 = v15;
  *(_DWORD *)(v12 + 16) = a3;
  *(_QWORD *)(v12 + 24) = a4;
  if ( a5 )
  {
    v16 = zzzSetCursor(a5, v14);
  }
  else
  {
    v16 = *(struct tagCURSOR **)(*((_QWORD *)v10 + 58) + 544LL);
  }
  v76 = v16;
  v17 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v17, (__int64)v16, (__int64 *)v83);
  if ( a2 )
  {
    for ( i = a2; (*(_BYTE *)(i[5] + 31) & 0xC0) == 0x40; i = (__int64 *)i[13] )
    {
      ;
    }
    Win32HM_LockIntoThread<1>((__int64)v10, (__int64)i, (__int64 *)BugCheckParameter3);
    xxxInternalUpdateWindow((struct tagWND *)i, 1LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20056) )
  {
    v25 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20056);
    if ( *(_QWORD *)(v25 + 136) )
    {
      v27 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20056);
      if ( v27 == *((_QWORD *)v10 + 58) )
      {
        v29 = 33;
        if ( *(struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v26) + 20056) + 136LL) + 16LL) != v10 )
        {
          v29 = 49;
        }
        v31 = *(_QWORD *)(W32GetUserSessionState(49LL, v28) + 20056);
        if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v31 + 136) + 16LL) == v10 )
        {
          v32 = a2;
        }
        else
        {
          v32 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 20056) + 136LL);
        }
        xxxWindowEvent(0x80000004, v32, 0, 3, v29);
      }
    }
  }
  xxxWindowEvent(0xEu, a2, 0, 0, 0);
  xxxSetCapture((__int64)a2);
  LOBYTE(v33) = 1;
  zzzShowCursor(v33, v34);
  Win32HM_LockIntoThread<1>((__int64)v10, 0LL, (__int64 *)BugCheckParameter3);
  v36 = 1;
  while ( v36 && *(__int64 **)(*((_QWORD *)v10 + 58) + 128LL) == a2 )
  {
    while ( 1 )
    {
      LODWORD(v73) = 1;
      if ( (unsigned int)xxxInternalGetMessage(&v79, 0LL, 0x200u, 0x20Eu, v73, 0) )
      {
        break;
      }
      LODWORD(v73) = 1;
      if ( (unsigned int)xxxInternalGetMessage(&v79, 0LL, 0x23u, 0x23u, v73, 0) )
      {
        break;
      }
      LODWORD(v73) = 1;
      if ( (unsigned int)xxxInternalGetMessage(&v79, 0LL, 0x100u, 0x109u, v73, 0) )
      {
        break;
      }
      if ( !(unsigned int)xxxSleepThread(7u, 0, 1, 0) )
      {
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v37);
        goto LABEL_66;
      }
    }
    do
    {
      LODWORD(v73) = 1;
    }
    while ( (unsigned int)xxxInternalGetMessage(v84, 0LL, 0x100u, 0x109u, v73, 0) );
    if ( *(__int64 **)(*((_QWORD *)v10 + 58) + 128LL) != a2 || DWORD2(v79) == 256 && (_QWORD)v80 == 27LL )
    {
      UserSessionState = W32GetUserSessionState(v40, v39);
      v6 = *(struct tagCURSOR **)(UserSessionState + 28568);
      if ( v6 )
      {
        zzzSetCursor(*(struct tagCURSOR **)(UserSessionState + 28568), v35);
      }
      break;
    }
    v41 = *(_OWORD *)(v12 + 16);
    *(_OWORD *)(v12 + 48) = *(_OWORD *)v12;
    v42 = *(_OWORD *)(v12 + 32);
    *(_OWORD *)(v12 + 64) = v41;
    *(_OWORD *)(v12 + 80) = v42;
    *(_QWORD *)(v12 + 32) = *(_QWORD *)((char *)&v81 + 4);
    DropObject = xxxQueryDropObject(a1, (struct tagDROPSTRUCT *)v12);
    v6 = DropObject;
    if ( !DropObject )
    {
      v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v45, v44) + 28568);
      *(_QWORD *)(v12 + 8) = 0LL;
      goto LABEL_36;
    }
    if ( DropObject == (struct tagCURSOR *)1 )
    {
      v6 = a5;
LABEL_36:
      if ( !v6 )
      {
        goto LABEL_38;
      }
    }
    zzzSetCursor(v6, v44);
LABEL_38:
    if ( a2 )
    {
      v46 = W32GetUserSessionState(v45, v44);
      xxxSendMessage((_SLIST_HEADER **)a2, 557LL, v6 != *(struct tagCURSOR **)(v46 + 28568), (void **)v12);
    }
    v47 = v75;
    if ( v75 == (_SLIST_HEADER **)HMValidateHandleNoSecure(*(_QWORD *)(v12 + 8), 1) )
    {
      if ( !v75 )
      {
        goto LABEL_48;
      }
      v49 = 0LL;
      v48 = 559LL;
      goto LABEL_47;
    }
    if ( v75 )
    {
      xxxSendMessage(v75, 558LL, 0LL, (void **)(v12 + 48));
    }
    v75 = (_SLIST_HEADER **)HMValidateHandleNoSecure(*(_QWORD *)(v12 + 8), 1);
    v47 = v75;
    Win32HM_ExchangeThreadLock<1>((__int64)v75, (__int64)BugCheckParameter3);
    if ( v75 )
    {
      v48 = 558LL;
      v49 = 1LL;
LABEL_47:
      xxxSendMessage(v47, v48, v49, (void **)v12);
    }
LABEL_48:
    if ( DWORD2(v79) != 162 )
    {
      v36 = v74;
      if ( DWORD2(v79) != 514 )
      {
        continue;
      }
    }
    v36 = 0;
    v74 = 0;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v35);
  if ( v36 )
  {
    v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v52, v51) + 28568);
  }
  xxxReleaseCapture();
  zzzShowCursor(0LL, v53);
  zzzSetCursor(v76, v54);
  Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v83, v55);
  if ( v6 == *(struct tagCURSOR **)(W32GetUserSessionState(v57, v56) + 28568)
    || (v60 = ValidateHwnd(*(_QWORD *)(v12 + 8)), (v61 = v60) == 0) )
  {
    v63 = v78[0];
  }
  else
  {
    Win32HM_LockIntoThread<0>((__int64)v10, v60, v78);
    tagTHREADINFO::SetForegroundActivate(*(_QWORD *)(v61 + 16), 4LL);
    v62 = 0LL;
    if ( a2 )
    {
      v62 = *a2;
    }
    v63 = xxxSendMessage((_SLIST_HEADER **)v61, 554LL, v62, (void **)v12);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v78, v64);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20056) )
  {
    v68 = *(_QWORD *)(W32GetUserSessionState(v66, v65) + 20056);
    if ( *(_QWORD *)(v68 + 136) )
    {
      v70 = *(_QWORD *)(W32GetUserSessionState(v68, v67) + 20056);
      if ( v70 == *((_QWORD *)v10 + 58) )
      {
        v71 = W32GetUserSessionState(v70, v69);
        xxxWindowEvent(0x80000005, *(__int64 **)(*(_QWORD *)(v71 + 20056) + 136LL), 0, 4, 33);
      }
    }
  }
  xxxWindowEvent(0xFu, a2, 0, 0, 0);
  v5 = v63;
LABEL_66:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v83, v38);
  PopAndFreeW32ThreadLock((__int64)v82, v72);
  return v5;
}
