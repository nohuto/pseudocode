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
  struct tagWND *v6; // rcx
  struct tagSMWP *v7; // rbx
  struct tagTHREADINFO *v8; // rax
  unsigned int v9; // ebx
  struct tagTHREADINFO *v10; // rax
  int v12; // [rsp+20h] [rbp-50h] BYREF
  struct tagSMWP *v13; // [rsp+28h] [rbp-48h] BYREF
  __int64 v14[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+90h] [rbp+20h] BYREF
  int v18; // [rsp+98h] [rbp+28h] BYREF

  v18 = a4;
  v17 = a3;
  v13 = 0LL;
  v12 = 19;
  if ( (a4 & 4) != 0 )
  {
    v12 = 394263;
  }
  v16[0] = &v13;
  v16[1] = &v12;
  v16[2] = &v17;
  v16[3] = &v18;
  v13 = (struct tagSMWP *)BeginDeferWindowPos(0);
  if ( !v13 )
  {
    return 0LL;
  }
  lambda_febfd44819ec4f1448c7d434538d8b97_::operator()((__int64)v16, a1, a2);
  if ( !v13 )
  {
    return 0LL;
  }
  v6 = *(struct tagWND **)(*(_QWORD *)(a1 + 16) + 1648LL);
  v14[0] = (__int64)v16;
  if ( !v6 )
  {
    v6 = (struct tagWND *)a1;
  }
  v14[1] = (__int64)&v17;
  CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___(v6, v14);
  v7 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  v8 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v8, (__int64)v7, BugCheckParameter3);
  v9 = xxxEndDeferWindowPosEx(v13, 1);
  v10 = PtiCurrent();
  Win32HM_UnlockFromThread<0>((ULONG_PTR)v10, BugCheckParameter3);
  return v9;
}
