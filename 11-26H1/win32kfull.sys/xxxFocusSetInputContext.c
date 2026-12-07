/*
 * XREFs of ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     xxxSendMessage
 */

void __fastcall xxxFocusSetInputContext(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  __int64 v5; // rsi
  int v6; // edi
  __int16 *v8; // rbx
  __int16 v9; // bx
  struct tagWND *v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = a3;
  v5 = *((_QWORD *)a1 + 2);
  v6 = a2;
  v8 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  if ( (v8[5] & 1) == 0 )
  {
    v9 = *v8;
    if ( v9 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) + 898LL) )
    {
      v10 = *(struct tagWND **)(v5 + 816);
      if ( v10 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 520), 0, 0) & 1) == 0 )
        {
          v11 = PtiCurrent();
          Win32HM_LockIntoThread<0>((__int64)v11, (__int64)v10, BugCheckParameter3);
          v12 = *(_QWORD *)a1;
          if ( v4 )
          {
            SendNotifyMessageAlways(v10, 647LL, 24LL - (v6 != 0), v12, 0);
          }
          else
          {
            xxxSendMessage(v10, 647LL, 24LL - (v6 != 0), v12);
          }
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
        }
      }
    }
  }
}
