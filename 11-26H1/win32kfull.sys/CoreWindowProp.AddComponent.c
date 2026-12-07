/*
 * XREFs of ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?FindComponent@CoreWindowProp@@KAPEAUComponent@1@PEAUtagWND@@0PEAPEAU21@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     UserSetLastError
 */

__int64 __fastcall CoreWindowProp::AddComponent(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // rdx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v17[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0;
  v18 = 0LL;
  if ( (unsigned int)CWindowProp::GetProp<CoreWindowProp>((__int64)a1, &v18, a3, a4) )
  {
    v8 = v18;
    if ( *(_DWORD *)(v18 + 24) )
    {
      if ( !CoreWindowProp::FindComponent(a1, a2, 0LL, v7) )
      {
        v11 = (_QWORD *)Win32AllocPoolZInit(16LL, 1920430933LL);
        if ( !v11 )
        {
          return (unsigned int)-1073741801;
        }
        *v11 = *(_QWORD *)(v8 + 40);
        v11[1] = a2;
        *(_QWORD *)(v8 + 40) = v11;
        ++*(_DWORD *)(v8 + 48);
      }
      v12 = *((_QWORD *)a2 + 5);
      if ( *(_DWORD *)(v12 + 236) != *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) )
      {
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v12, v9, v10);
        v13 = PtiCurrent();
        Win32HM_LockIntoThread<1>((__int64)v13, (__int64)a2, (__int64 *)BugCheckParameter3);
        xxxSetWindowBand((__int64)a2, 0LL, *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL), 7);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
      }
      return v5;
    }
  }
  UserSetLastError(5);
  return 3221225506LL;
}
