/*
 * XREFs of xxxActiveWindowTracking
 * Callers:
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 *     GetActiveTrackPwnd
 *     IsForegroundLocked
 *     xxxSendMessage
 */

__int64 __fastcall xxxActiveWindowTracking(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned __int16 v6; // bp
  unsigned __int16 v7; // r14
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagWND *ActiveTrackPwnd; // rax
  struct tagWND *v14; // rdi
  int v15; // esi
  __int64 v16; // r8
  __int64 v17; // r9
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  BugCheckParameter3[0] = -1LL;
  v4 = 0;
  BugCheckParameter3[1] = 0LL;
  v6 = a3;
  v7 = a2;
  v8 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
  v9 = *(_DWORD *)(v8 + 556);
  if ( (v9 & 0x200000) != 0 )
  {
    *(_DWORD *)(v8 + 556) = v9 & 0xFFDFFFFF;
    if ( !(unsigned int)IsForegroundLocked(v8, a2, a3, a4) )
    {
      ActiveTrackPwnd = GetActiveTrackPwnd(a1, a2, v11, v12);
      v14 = ActiveTrackPwnd;
      if ( ActiveTrackPwnd )
      {
        if ( a1 != ActiveTrackPwnd )
        {
          Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, (__int64)ActiveTrackPwnd);
        }
        v15 = xxxSendMessage(v14, 33LL, *(_QWORD *)v14, v6 | (v7 << 16));
        if ( v15 == 1 || v15 == 2 )
        {
          v4 = 1;
          if ( xxxTrackingActivateWindow(v14, a2, v16, v17) )
          {
            if ( v15 == 2 )
            {
              v15 = 1;
            }
            v4 = v15;
          }
        }
        else if ( v15 == 4 )
        {
          v4 = 1;
        }
      }
    }
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, a2);
  return v4;
}
