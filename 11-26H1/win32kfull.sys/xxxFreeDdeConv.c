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

struct tagDDECONV *__fastcall xxxFreeDdeConv(struct tagDDECONV *a1, __int64 a2)
{
  struct tagDDECONV *v2; // rbx
  struct tagTHREADINFO *v3; // rax
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)a1 + 20) & 2) == 0 && (*(_BYTE *)(_HMPheFromObject(*((_QWORD *)a1 + 6)) + 25) & 1) == 0 )
  {
    v3 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v3, (__int64)v2, (__int64 *)BugCheckParameter3);
    if ( (unsigned int)Feature_232514872__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)v2 + 20) |= 2u;
    }
    v4 = (__int64 *)*((_QWORD *)v2 + 5);
    v5 = 0LL;
    if ( v4 )
    {
      v5 = *v4;
    }
    PostMessage(*((_QWORD *)v2 + 6), 993LL, v5, 0LL);
    v2 = (struct tagDDECONV *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v6);
    if ( !v2 )
    {
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
      return 0LL;
    }
    Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
  }
  if ( *((_QWORD *)v2 + 4)
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v2 + 2) + 520LL), 0, 0) & 1) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)v2 + 4) + 80LL) |= 2u;
  }
  UnlinkConv(v2, a2);
  v7 = *((_QWORD *)v2 + 11);
  if ( v7 )
  {
    --*(_WORD *)(v7 + 90);
    v8 = *((_QWORD *)v2 + 11);
    if ( !*(_WORD *)(v8 + 90) && !*(_WORD *)(v8 + 88) )
    {
      SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v8 + 16));
      Win32FreePool(*((void **)v2 + 11));
    }
    *((_QWORD *)v2 + 11) = 0LL;
  }
  HMAssignmentUnlock((__int64)v2 + 32);
  HMAssignmentUnlock((__int64)v2 + 48);
  HMAssignmentUnlock((__int64)v2 + 40);
  if ( !(unsigned int)HMMarkObjectDestroy((__int64)v2) )
  {
    return v2;
  }
  while ( *((_QWORD *)v2 + 7) )
  {
    PopState(v2);
  }
  HMFreeObject((__int64)v2);
  return 0LL;
}
