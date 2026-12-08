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
  LONG v10; // r12d
  LONG v11; // r13d
  int v12; // eax
  LONG v13; // r15d
  LONG v14; // eax
  unsigned int v15; // ebx
  int v16; // edi
  __int64 v17; // rdx
  unsigned __int64 v19; // [rsp+28h] [rbp-39h]
  int v20; // [rsp+38h] [rbp-29h] BYREF
  LONG v21; // [rsp+3Ch] [rbp-25h]
  __int64 v22; // [rsp+40h] [rbp-21h]
  __int64 v23; // [rsp+48h] [rbp-19h]
  struct tagMSG v24; // [rsp+50h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp+1Fh] BYREF

  memset(&v24, 0, sizeof(v24));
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
      if ( (unsigned int)xxxInternalGetMessage(&v24, 0LL, 0x200u, 0x20Eu, v19, 0)
        || (LODWORD(v19) = 1, (unsigned int)xxxInternalGetMessage(&v24, 0LL, 0x23u, 0x23u, v19, 0))
        || (LODWORD(v19) = 1, (unsigned int)xxxInternalGetMessage(&v24, 0LL, 0x100u, 0x109u, v19, 0))
        || *(_QWORD *)(*((_QWORD *)v4 + 58) + 128LL) != a1 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v4 + 58) + 128LL) != a1 || v24.message == 514 )
        {
          goto LABEL_8;
        }
        if ( v24.message == 35 )
        {
          xxxCallHook(2LL, 0LL, 0LL, 5);
        }
        else if ( v24.message == 256 )
        {
          if ( v24.wParam == 27 )
          {
            goto LABEL_8;
          }
        }
        else if ( v24.message == 512 && (v24.pt.x < v13 || v24.pt.y >= v11 || v24.pt.x >= v21 || v24.pt.y < v10) )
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
      if ( !(unsigned int)xxxSleepThread(7u, 0x1F4u, 1, 0) )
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
