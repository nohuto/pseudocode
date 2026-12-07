/*
 * XREFs of xxxFindNCHitEx
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?FindNCMNItemHitEx@@YAHPEAUtagWND@@HAEBUtagPOINT@@@Z
 *     xxxClientHitTestScrollBar
 */

__int64 __fastcall xxxFindNCHitEx(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF
  struct tagPOINT v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = (struct tagPOINT)a3;
  if ( a2 == 5 )
  {
    if ( a1[21] && (*(_BYTE *)(a1[5] + 16) & 1) != 0 )
    {
      return FindNCMNItemHitEx((struct tagWND *)a1, 5u, &v9);
    }
    return a2;
  }
  if ( a2 == 7 )
  {
    if ( (*(_BYTE *)(a1[5] + 16) & 2) != 0 )
    {
      Win32HM_LockIntoThread<0>(a1[2], (__int64)a1, BugCheckParameter3);
      v7 = (unsigned __int16)xxxClientHitTestScrollBar(*a1, 1LL, a3) | 0x10000;
      goto LABEL_10;
    }
    return a2;
  }
  if ( a2 != 6 || (*(_BYTE *)(a1[5] + 16) & 4) == 0 )
  {
    return a2;
  }
  Win32HM_LockIntoThread<0>(a1[2], (__int64)a1, BugCheckParameter3);
  v7 = (unsigned __int16)xxxClientHitTestScrollBar(*a1, 0LL, a3);
LABEL_10:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
  return v7;
}
