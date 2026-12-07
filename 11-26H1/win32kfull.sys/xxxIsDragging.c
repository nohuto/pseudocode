/*
 * XREFs of xxxIsDragging
 * Callers:
 *     NtUserDragDetect
 *     xxxSysCommand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetCapture
 *     xxxSleepThread
 *     xxxSleepThread2
 */

__int64 __fastcall xxxIsDragging(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r12d
  int v15; // r13d
  int v16; // eax
  int v17; // r15d
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // edi
  __int64 v21; // rdx
  unsigned __int64 v23; // [rsp+28h] [rbp-39h]
  int v24; // [rsp+38h] [rbp-29h] BYREF
  int v25; // [rsp+3Ch] [rbp-25h]
  __int64 v26; // [rsp+40h] [rbp-21h]
  __int64 v27; // [rsp+48h] [rbp-19h]
  __int128 v28; // [rsp+50h] [rbp-11h] BYREF
  __int128 v29; // [rsp+60h] [rbp-1h]
  __int128 v30; // [rsp+70h] [rbp+Fh]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp+1Fh] BYREF

  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v4 = PtiCurrent();
  if ( _GetKeyState(1) >= 0 )
  {
    return 0LL;
  }
  xxxSetCapture(a1);
  v26 = a2;
  v27 = a2;
  v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 21040);
  v10 = *(_DWORD *)(v9 + 2172);
  v14 = HIDWORD(a2) - v10;
  v15 = v10 + HIDWORD(a2);
  v16 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v11, v12, v13) + 21040) + 2168LL);
  v17 = a2 - v16;
  v18 = a2 + v16;
  v19 = 0;
  v25 = v18;
  v20 = 1;
  Win32HM_LockIntoThread<1>((__int64)v4, a1, (__int64 *)BugCheckParameter3);
LABEL_3:
  if ( !v20 )
  {
    goto LABEL_13;
  }
  do
  {
    while ( 1 )
    {
      LODWORD(v23) = 1;
      if ( (unsigned int)xxxInternalGetMessage((__int64)&v28, v23, 0)
        || (LODWORD(v23) = 1, (unsigned int)xxxInternalGetMessage((__int64)&v28, v23, 0))
        || (LODWORD(v23) = 1, (unsigned int)xxxInternalGetMessage((__int64)&v28, v23, 0))
        || *(_QWORD *)(*((_QWORD *)v4 + 58) + 128LL) != a1 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v4 + 58) + 128LL) != a1 || DWORD2(v28) == 514 )
        {
          goto LABEL_8;
        }
        if ( DWORD2(v28) == 35 )
        {
          xxxCallHook(2LL, 0LL, 0LL, 5LL);
        }
        else if ( DWORD2(v28) == 256 )
        {
          if ( (_QWORD)v29 == 27LL )
          {
            goto LABEL_8;
          }
        }
        else if ( DWORD2(v28) == 512
               && (SDWORD1(v30) < v17 || SDWORD2(v30) >= v15 || SDWORD1(v30) >= v25 || SDWORD2(v30) < v14) )
        {
          v19 = 1;
LABEL_8:
          v20 = 0;
          goto LABEL_3;
        }
        goto LABEL_3;
      }
      if ( *((_QWORD *)v4 + 205) )
      {
        break;
      }
      if ( !(unsigned int)xxxSleepThread(7LL, 500LL, 1LL) )
      {
        goto LABEL_12;
      }
    }
    v24 = 0;
  }
  while ( (unsigned int)xxxSleepThread2(7u, 0x1F4u, 1, 0, (enum SLEEP_STATUS *)&v24) && !v24 );
LABEL_12:
  v19 = 1;
LABEL_13:
  if ( *(_QWORD *)(*((_QWORD *)v4 + 58) + 128LL) == a1 )
  {
    xxxReleaseCapture();
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  return v19;
}
