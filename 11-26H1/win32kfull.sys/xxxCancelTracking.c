/*
 * XREFs of xxxCancelTracking
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1Win32RawLockedW32Thread@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     __security_check_cookie
 *     memset_0
 *     xxxCancelTrackingForThread
 */

void xxxCancelTracking()
{
  __int64 v0; // rdi
  tagTLBLOCK::_unnamed_type_list_ *v1; // rbx
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  __int64 v4; // rsi
  unsigned int v5; // ebp
  struct tagTHREADINFO *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD **v14; // r14
  _QWORD *i; // rsi
  _QWORD *v16; // r15
  int v17; // ebx
  __int64 v18; // rbx
  _QWORD *v19; // rsi
  void (**v20)(void); // rbx
  __int64 v21; // rbx
  struct tagTHREADINFO **v22; // r14
  _QWORD *v23; // rbp
  _QWORD *v24; // rsi
  struct tagTHREADINFO *v25; // rcx
  _QWORD v26[12]; // [rsp+20h] [rbp-278h] BYREF
  _QWORD v27[24]; // [rsp+80h] [rbp-218h] BYREF
  _QWORD v28[36]; // [rsp+140h] [rbp-158h] BYREF
  __int64 v29; // [rsp+260h] [rbp-38h] BYREF

  memset_0(v26, 0, sizeof(v26));
  v0 = 12LL;
  v1 = (tagTLBLOCK::_unnamed_type_list_ *)v28;
  v2 = 12LL;
  do
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_(v1);
    v1 = (tagTLBLOCK::_unnamed_type_list_ *)((char *)v1 + 24);
    --v2;
  }
  while ( v2 );
  v3 = v27;
  v4 = 12LL;
  do
  {
    Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v3);
    v3 += 2;
    --v4;
  }
  while ( v4 );
  v5 = 0;
  v6 = PtiCurrent();
  v14 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20312) + 176LL);
  for ( i = *v14; i != v14; i = (_QWORD *)*i )
  {
    v16 = i - 96;
    if ( *(i - 8) )
    {
      if ( v5 < 0xC )
      {
        v21 = v5;
        Win32RawLockedW32Thread::ManualLock(&v28[3 * v5], (ULONG_PTR)(i - 96));
        Win32HM_LockIntoThread<0>((__int64)v6, *(_QWORD *)(v16[88] + 16LL), &v27[2 * v5++]);
        v26[v21] = v16;
      }
    }
  }
  v17 = v5 - 1;
  if ( (int)(v5 - 1) >= 0 )
  {
    v22 = (struct tagTHREADINFO **)&v26[v17];
    v23 = &v27[2 * v17];
    v24 = &v28[3 * v17];
    do
    {
      v25 = *v22;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)*v22 + 130, 0, 0) & 1) == 0 )
      {
        xxxCancelTrackingForThread(v25, v11, v12, v13);
      }
      Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v23, v11);
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v24, 0LL);
      v23 -= 2;
      v24 -= 3;
      --v22;
      --v17;
    }
    while ( v17 >= 0 );
  }
  v18 = 12LL;
  v19 = v28;
  do
  {
    v19 -= 2;
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v19, v11);
    --v18;
  }
  while ( v18 );
  v20 = (void (**)(void))&v29;
  do
  {
    v20 -= 3;
    Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v20, v11);
    --v0;
  }
  while ( v0 );
}
