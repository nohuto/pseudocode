/*
 * XREFs of ?xxxMNHideNextHierarchy@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 * Callers:
 *     xxxMNButtonDown
 *     xxxMNMouseMove
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     xxxSendMessage
 */

__int64 __fastcall xxxMNHideNextHierarchy(__int64 a1)
{
  _SLIST_HEADER **v2; // rbx
  __int64 v3; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_QWORD *)(**(_QWORD **)a1 + 24LL) )
  {
    return 0LL;
  }
  v2 = *(_SLIST_HEADER ***)(**(_QWORD **)a1 + 24LL);
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v2);
  if ( v2 != *(_SLIST_HEADER ***)(**(_QWORD **)a1 + 56LL) )
  {
    xxxSendMessage(v2, 484LL, 0LL, 0LL);
  }
  xxxSendMessage(v2, 485LL, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v3);
  return 1LL;
}
