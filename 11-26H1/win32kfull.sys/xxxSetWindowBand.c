/*
 * XREFs of ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 * Callers:
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     NtUserSetWindowBand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _BeginDeferWindowPos
 *     _lambda_febfd44819ec4f1448c7d434538d8b97_::operator()
 *     CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___
 *     xxxEndDeferWindowPosEx
 */

__int64 __fastcall xxxSetWindowBand(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  struct tagWND *v8; // rcx
  struct tagSMWP *v9; // rbx
  struct tagTHREADINFO *v10; // rax
  unsigned int v11; // ebx
  struct tagTHREADINFO *v12; // rax
  int v14; // [rsp+20h] [rbp-50h] BYREF
  struct tagSMWP *v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+90h] [rbp+20h] BYREF
  int v20; // [rsp+98h] [rbp+28h] BYREF

  v20 = a4;
  v19 = a3;
  v15 = 0LL;
  v14 = 19;
  if ( (a4 & 4) != 0 )
  {
    v14 = 394263;
  }
  v18[0] = &v15;
  v18[1] = &v14;
  v18[2] = &v19;
  v18[3] = &v20;
  v15 = (struct tagSMWP *)BeginDeferWindowPos(0);
  if ( !v15 )
  {
    return 0LL;
  }
  lambda_febfd44819ec4f1448c7d434538d8b97_::operator()((__int64)v18, a1, a2);
  if ( !v15 )
  {
    return 0LL;
  }
  v8 = *(struct tagWND **)(*(_QWORD *)(a1 + 16) + 1648LL);
  v16[0] = (__int64)v18;
  if ( !v8 )
  {
    v8 = (struct tagWND *)a1;
  }
  v16[1] = (__int64)&v19;
  CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___(v8, v16, v6, v7);
  v9 = v15;
  if ( !v15 )
  {
    return 0LL;
  }
  v10 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v9, BugCheckParameter3);
  v11 = xxxEndDeferWindowPosEx(v15, 1);
  v12 = PtiCurrent();
  Win32HM_UnlockFromThread<0>((ULONG_PTR)v12, BugCheckParameter3);
  return v11;
}
