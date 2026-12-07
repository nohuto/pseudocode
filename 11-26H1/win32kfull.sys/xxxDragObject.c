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
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 *i; // r14
  __int64 v22; // rdx
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // edx
  __int64 v33; // r8
  int v34; // r14d
  int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  int v42; // r14d
  __int64 v43; // rdx
  __int64 v44; // rdx
  int v45; // edx
  int v46; // ecx
  __int64 v47; // r8
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  struct tagCURSOR *DropObject; // rax
  __int64 v51; // rdx
  int v52; // ecx
  __int64 v53; // r8
  __int64 v54; // rax
  _SLIST_HEADER **v55; // r12
  __int64 v56; // rdx
  unsigned __int64 v57; // r8
  __int64 UserSessionState; // rax
  int v59; // edx
  int v60; // ecx
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  int v65; // edx
  int v66; // ecx
  __int64 v67; // r8
  int v68; // edx
  int v69; // ecx
  __int64 v70; // r8
  __int64 v71; // rax
  __int64 v72; // rdi
  unsigned __int64 v73; // r8
  unsigned int v74; // edi
  __int64 v75; // rdx
  int v76; // edx
  int v77; // ecx
  __int64 v78; // r8
  int v79; // edx
  __int64 v80; // rcx
  __int64 v81; // r8
  int v82; // edx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rax
  __int64 v86; // rdx
  unsigned __int64 v87; // [rsp+28h] [rbp-A1h]
  int v88; // [rsp+38h] [rbp-91h]
  _SLIST_HEADER **v89; // [rsp+40h] [rbp-89h]
  struct tagCURSOR *v90; // [rsp+48h] [rbp-81h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-79h] BYREF
  ULONG_PTR v92[2]; // [rsp+60h] [rbp-69h] BYREF
  __int128 v93; // [rsp+70h] [rbp-59h] BYREF
  __int128 v94; // [rsp+80h] [rbp-49h]
  __int128 v95; // [rsp+90h] [rbp-39h]
  _QWORD v96[3]; // [rsp+A0h] [rbp-29h] BYREF
  ULONG_PTR v97[2]; // [rsp+B8h] [rbp-11h] BYREF
  _OWORD v98[3]; // [rsp+C8h] [rbp-1h] BYREF

  v88 = 1;
  v5 = 0;
  v93 = 0LL;
  LODWORD(v92[0]) = 0;
  v6 = 0LL;
  v94 = 0LL;
  v89 = 0LL;
  v95 = 0LL;
  memset(v98, 0, sizeof(v98));
  v10 = PtiCurrent();
  result = Win32AllocPoolWithQuotaZInit(96LL, 1935962965LL);
  v12 = result;
  if ( !result )
  {
    return result;
  }
  v13 = PtiCurrent();
  v96[0] = *((_QWORD *)v13 + 47);
  *((_QWORD *)v13 + 47) = v96;
  v96[2] = Win32FreePool;
  v15 = 0LL;
  v96[1] = v12;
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
  v90 = v16;
  v17 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v17, (__int64)v16, (__int64 *)v97);
  if ( a2 )
  {
    for ( i = a2; (*(_BYTE *)(i[5] + 31) & 0xC0) == 0x40; i = (__int64 *)i[13] )
    {
      ;
    }
    Win32HM_LockIntoThread<1>((__int64)v10, (__int64)i, (__int64 *)BugCheckParameter3);
    xxxInternalUpdateWindow((struct tagWND *)i, 1LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 20056) )
  {
    v27 = *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 20056);
    if ( *(_QWORD *)(v27 + 136) )
    {
      v30 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 20056);
      if ( v30 == *((_QWORD *)v10 + 58) )
      {
        v34 = 33;
        if ( *(struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 20056) + 136LL)
                                      + 16LL) != v10 )
        {
          v34 = 49;
        }
        v36 = *(_QWORD *)(W32GetUserSessionState(49, v32, v33) + 20056);
        if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v36 + 136) + 16LL) == v10 )
        {
          v38 = a2;
        }
        else
        {
          v38 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v36, v35, v37) + 20056) + 136LL);
        }
        xxxWindowEvent(0x80000004, v38, 0, 3u, v34);
      }
    }
  }
  xxxWindowEvent(0xEu, a2, 0, 0, 0);
  xxxSetCapture((__int64)a2);
  LOBYTE(v39) = 1;
  zzzShowCursor(v39, v40);
  Win32HM_LockIntoThread<1>((__int64)v10, 0LL, (__int64 *)BugCheckParameter3);
  v42 = 1;
  while ( v42 && *(__int64 **)(*((_QWORD *)v10 + 58) + 128LL) == a2 )
  {
    while ( 1 )
    {
      LODWORD(v87) = 1;
      if ( (unsigned int)xxxInternalGetMessage(&v93, 0LL, 0x200u, 0x20Eu, v87, 0) )
      {
        break;
      }
      LODWORD(v87) = 1;
      if ( (unsigned int)xxxInternalGetMessage(&v93, 0LL, 0x23u, 0x23u, v87, 0) )
      {
        break;
      }
      LODWORD(v87) = 1;
      if ( (unsigned int)xxxInternalGetMessage(&v93, 0LL, 0x100u, 0x109u, v87, 0) )
      {
        break;
      }
      if ( !(unsigned int)xxxSleepThread(7u, 0, 1, 0) )
      {
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v43);
        goto LABEL_66;
      }
    }
    do
    {
      LODWORD(v87) = 1;
    }
    while ( (unsigned int)xxxInternalGetMessage(v98, 0LL, 0x100u, 0x109u, v87, 0) );
    if ( *(__int64 **)(*((_QWORD *)v10 + 58) + 128LL) != a2 || DWORD2(v93) == 256 && (_QWORD)v94 == 27LL )
    {
      UserSessionState = W32GetUserSessionState(v46, v45, v47);
      v6 = *(struct tagCURSOR **)(UserSessionState + 28568);
      if ( v6 )
      {
        zzzSetCursor(*(struct tagCURSOR **)(UserSessionState + 28568), v41);
      }
      break;
    }
    v48 = *(_OWORD *)(v12 + 16);
    *(_OWORD *)(v12 + 48) = *(_OWORD *)v12;
    v49 = *(_OWORD *)(v12 + 32);
    *(_OWORD *)(v12 + 64) = v48;
    *(_OWORD *)(v12 + 80) = v49;
    *(_QWORD *)(v12 + 32) = *(_QWORD *)((char *)&v95 + 4);
    DropObject = xxxQueryDropObject(a1, (struct tagDROPSTRUCT *)v12);
    v6 = DropObject;
    if ( !DropObject )
    {
      v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v52, v51, v53) + 28568);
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
    zzzSetCursor(v6, v51);
LABEL_38:
    if ( a2 )
    {
      v54 = W32GetUserSessionState(v52, v51, v53);
      xxxSendMessage((_SLIST_HEADER **)a2, 557LL, v6 != *(struct tagCURSOR **)(v54 + 28568), (void **)v12);
    }
    v55 = v89;
    if ( v89 == (_SLIST_HEADER **)HMValidateHandleNoSecure(*(_QWORD *)(v12 + 8), 1) )
    {
      if ( !v89 )
      {
        goto LABEL_48;
      }
      v57 = 0LL;
      v56 = 559LL;
      goto LABEL_47;
    }
    if ( v89 )
    {
      xxxSendMessage(v89, 558LL, 0LL, (void **)(v12 + 48));
    }
    v89 = (_SLIST_HEADER **)HMValidateHandleNoSecure(*(_QWORD *)(v12 + 8), 1);
    v55 = v89;
    Win32HM_ExchangeThreadLock<1>((__int64)v89, (__int64)BugCheckParameter3);
    if ( v89 )
    {
      v56 = 558LL;
      v57 = 1LL;
LABEL_47:
      xxxSendMessage(v55, v56, v57, (void **)v12);
    }
LABEL_48:
    if ( DWORD2(v93) != 162 )
    {
      v42 = v88;
      if ( DWORD2(v93) != 514 )
      {
        continue;
      }
    }
    v42 = 0;
    v88 = 0;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v41);
  if ( v42 )
  {
    v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v60, v59, v61) + 28568);
  }
  xxxReleaseCapture();
  zzzShowCursor(0LL, v62);
  zzzSetCursor(v90, v63);
  Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v97, v64);
  if ( v6 == *(struct tagCURSOR **)(W32GetUserSessionState(v66, v65, v67) + 28568)
    || (v71 = ValidateHwnd(*(_QWORD *)(v12 + 8)), (v72 = v71) == 0) )
  {
    v74 = v92[0];
  }
  else
  {
    Win32HM_LockIntoThread<0>((__int64)v10, v71, v92);
    tagTHREADINFO::SetForegroundActivate(*(_QWORD *)(v72 + 16), 4LL);
    v73 = 0LL;
    if ( a2 )
    {
      v73 = *a2;
    }
    v74 = xxxSendMessage((_SLIST_HEADER **)v72, 554LL, v73, (void **)v12);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v92, v75);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v69, v68, v70) + 20056) )
  {
    v80 = *(_QWORD *)(W32GetUserSessionState(v77, v76, v78) + 20056);
    if ( *(_QWORD *)(v80 + 136) )
    {
      v83 = *(_QWORD *)(W32GetUserSessionState(v80, v79, v81) + 20056);
      if ( v83 == *((_QWORD *)v10 + 58) )
      {
        v85 = W32GetUserSessionState(v83, v82, v84);
        xxxWindowEvent(0x80000005, *(__int64 **)(*(_QWORD *)(v85 + 20056) + 136LL), 0, 4u, 33);
      }
    }
  }
  xxxWindowEvent(0xFu, a2, 0, 0, 0);
  v5 = v74;
LABEL_66:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v97, v44);
  PopAndFreeW32ThreadLock((__int64)v96, v86);
  return v5;
}
