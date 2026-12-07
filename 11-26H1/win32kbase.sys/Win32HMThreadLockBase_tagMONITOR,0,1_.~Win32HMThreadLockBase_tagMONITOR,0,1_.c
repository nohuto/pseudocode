/*
 * XREFs of ??1?$Win32HMThreadLockBase@UtagMONITOR@@$0A@$00@@QEAA@XZ
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     HMUnlockObject
 */

void __fastcall Win32HMThreadLockBase<tagMONITOR,0,1>::~Win32HMThreadLockBase<tagMONITOR,0,1>(
        _QWORD *BugCheckParameter3,
        __int64 a2)
{
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  __int64 v4; // r8
  ULONG_PTR v5; // rdx
  _QWORD *v6; // rcx

  if ( *BugCheckParameter3 != -1LL )
  {
    CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(BugCheckParameter3, a2);
    if ( CurrentThreadWin32Thread )
    {
      v5 = *CurrentThreadWin32Thread;
    }
    else
    {
      v5 = 0LL;
    }
    v6 = *(_QWORD **)(v5 + 448);
    if ( v6 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v5, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v5 + 448) = *v6;
    HMUnlockObject(v6[1], v5, v4);
  }
}
