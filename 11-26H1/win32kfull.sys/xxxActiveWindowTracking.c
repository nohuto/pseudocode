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

__int64 __fastcall xxxActiveWindowTracking(struct tagWND *a1, __int64 a2, unsigned __int16 a3)
{
  unsigned int v3; // ebx
  unsigned __int16 v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  struct tagWND *ActiveTrackPwnd; // rax
  struct tagWND *v11; // rdi
  int v12; // esi
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  BugCheckParameter3[0] = -1LL;
  v3 = 0;
  BugCheckParameter3[1] = 0LL;
  v6 = a2;
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
  v8 = *(_DWORD *)(v7 + 556);
  if ( (v8 & 0x200000) != 0 )
  {
    *(_DWORD *)(v7 + 556) = v8 & 0xFFDFFFFF;
    if ( !(unsigned int)IsForegroundLocked(v7, a2) )
    {
      ActiveTrackPwnd = GetActiveTrackPwnd(a1, a2);
      v11 = ActiveTrackPwnd;
      if ( ActiveTrackPwnd )
      {
        if ( a1 != ActiveTrackPwnd )
        {
          Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, (__int64)ActiveTrackPwnd);
        }
        v12 = xxxSendMessage(v11, 33LL, *(_QWORD *)v11, a3 | (v6 << 16));
        if ( v12 == 1 || v12 == 2 )
        {
          v3 = 1;
          if ( xxxTrackingActivateWindow(v11, a2) )
          {
            if ( v12 == 2 )
            {
              v12 = 1;
            }
            v3 = v12;
          }
        }
        else if ( v12 == 4 )
        {
          v3 = 1;
        }
      }
    }
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, a2);
  return v3;
}
