/*
 * XREFs of xxxFreeDdeConv
 * Callers:
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     xxxCleanupAndFreeDdeConv
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackWindowDying
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     _PostMessage
 *     Feature_232514872__private_IsEnabledDeviceUsageNoInline
 */

struct tagDDECONV *__fastcall xxxFreeDdeConv(struct tagDDECONV *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagDDECONV *v4; // rbx
  struct tagTHREADINFO *v5; // rax
  __int64 *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)a1 + 20) & 2) == 0 && (*(_BYTE *)(_HMPheFromObject(*((_QWORD *)a1 + 6)) + 25) & 1) == 0 )
  {
    v5 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v5, (__int64)v4, (__int64 *)BugCheckParameter3);
    if ( (unsigned int)Feature_232514872__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)v4 + 20) |= 2u;
    }
    v6 = (__int64 *)*((_QWORD *)v4 + 5);
    v7 = 0LL;
    if ( v6 )
    {
      v7 = *v6;
    }
    PostMessage(*((_QWORD *)v4 + 6), 993LL, v7, 0LL);
    v4 = (struct tagDDECONV *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v8);
    if ( !v4 )
    {
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
      return 0LL;
    }
    Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
  }
  if ( *((_QWORD *)v4 + 4)
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v4 + 2) + 520LL), 0, 0) & 1) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)v4 + 4) + 80LL) |= 2u;
  }
  UnlinkConv(v4, a2, a3, a4);
  v9 = *((_QWORD *)v4 + 11);
  if ( v9 )
  {
    --*(_WORD *)(v9 + 90);
    v10 = *((_QWORD *)v4 + 11);
    if ( !*(_WORD *)(v10 + 90) && !*(_WORD *)(v10 + 88) )
    {
      SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v10 + 16));
      Win32FreePool(*((void **)v4 + 11));
    }
    *((_QWORD *)v4 + 11) = 0LL;
  }
  HMAssignmentUnlock((__int64)v4 + 32);
  HMAssignmentUnlock((__int64)v4 + 48);
  HMAssignmentUnlock((__int64)v4 + 40);
  if ( !(unsigned int)HMMarkObjectDestroy((__int64)v4) )
  {
    return v4;
  }
  while ( *((_QWORD *)v4 + 7) )
  {
    PopState(v4);
  }
  HMFreeObject((__int64)v4);
  return 0LL;
}
