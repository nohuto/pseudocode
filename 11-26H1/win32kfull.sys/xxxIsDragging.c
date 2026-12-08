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
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rdx
  int v10; // r12d
  int v11; // r13d
  int v12; // eax
  int v13; // r15d
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // edi
  __int64 v17; // rdx
  unsigned __int64 v19; // [rsp+28h] [rbp-39h]
  int v20; // [rsp+38h] [rbp-29h] BYREF
  int v21; // [rsp+3Ch] [rbp-25h]
  __int64 v22; // [rsp+40h] [rbp-21h]
  __int64 v23; // [rsp+48h] [rbp-19h]
  __int128 v24; // [rsp+50h] [rbp-11h] BYREF
  __int128 v25; // [rsp+60h] [rbp-1h]
  __int128 v26; // [rsp+70h] [rbp+Fh]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp+1Fh] BYREF

  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v4 = PtiCurrent();
  if ( _GetKeyState(1) >= 0 )
  {
    return 0LL;
  }
  xxxSetCapture(a1);
  v22 = a2;
  v23 = a2;
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040);
  v8 = *(_DWORD *)(v7 + 2172);
  v10 = HIDWORD(a2) - v8;
  v11 = v8 + HIDWORD(a2);
  v12 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v9) + 21040) + 2168LL);
  v13 = a2 - v12;
  v14 = a2 + v12;
  v15 = 0;
  v21 = v14;
  v16 = 1;
  Win32HM_LockIntoThread<1>((__int64)v4, a1, (__int64 *)BugCheckParameter3);
LABEL_3:
  if ( !v16 )
  {
    goto LABEL_13;
  }
  do
  {
    while ( 1 )
    {
      LODWORD(v19) = 1;
      if ( (unsigned int)xxxInternalGetMessage((__int64)&v24, v19, 0)
        || (LODWORD(v19) = 1, (unsigned int)xxxInternalGetMessage((__int64)&v24, v19, 0))
        || (LODWORD(v19) = 1, (unsigned int)xxxInternalGetMessage((__int64)&v24, v19, 0))
        || *(_QWORD *)(*((_QWORD *)v4 + 58) + 128LL) != a1 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v4 + 58) + 128LL) != a1 || DWORD2(v24) == 514 )
        {
          goto LABEL_8;
        }
        if ( DWORD2(v24) == 35 )
        {
          xxxCallHook(2LL, 0LL, 0LL, 5);
        }
        else if ( DWORD2(v24) == 256 )
        {
          if ( (_QWORD)v25 == 27LL )
          {
            goto LABEL_8;
          }
        }
        else if ( DWORD2(v24) == 512
               && (SDWORD1(v26) < v13 || SDWORD2(v26) >= v11 || SDWORD1(v26) >= v21 || SDWORD2(v26) < v10) )
        {
          v15 = 1;
LABEL_8:
          v16 = 0;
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
    v20 = 0;
  }
  while ( (unsigned int)xxxSleepThread2(7u, 0x1F4u, 1, 0, (enum SLEEP_STATUS *)&v20) && !v20 );
LABEL_12:
  v15 = 1;
LABEL_13:
  if ( *(_QWORD *)(*((_QWORD *)v4 + 58) + 128LL) == a1 )
  {
    xxxReleaseCapture();
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  return v15;
}
