/*
 * XREFs of PiDrvDbNodeActionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     KeSetCoalescableTimer
 *     KiSetTimerEx
 *     PiDrvDbLoadNode
 */

__int64 __fastcall PiDrvDbNodeActionCallback(__int64 a1, __int64 a2, int a3, int a4, _QWORD **a5, __int64 a6)
{
  __int64 v6; // r8
  unsigned int v7; // ebx
  _QWORD *v9; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rax

  if ( (*(_DWORD *)(a6 + 64) & 4) == 0 )
  {
    return (unsigned int)-1073741822;
  }
  v6 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)v6 )
  {
    v7 = 0;
    if ( a4 == 1 )
    {
      return (unsigned int)PiDrvDbLoadNode(a6, *a5, v6);
    }
    return v7;
  }
  if ( (_DWORD)v6 != 1 )
  {
    return (unsigned int)-1073741822;
  }
  v7 = 0;
  if ( a4 == 1 )
  {
    v9 = *a5;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a6 + 88), 1u);
    if ( *(_QWORD *)(a6 + 72) )
    {
      v11 = *(_QWORD *)(a6 + 480);
      if ( v11 )
      {
        if ( v11 < 0 )
        {
          KeSetCoalescableTimer((PKTIMER)(a6 + 264), *(LARGE_INTEGER *)(a6 + 480), 0, 0x3A98u, (PKDPC)(a6 + 328));
        }
      }
      else
      {
        KiSetTimerEx(a6 + 264, 0LL, 0, 0, a6 + 328);
      }
      *(_BYTE *)(a6 + 488) = 1;
    }
    *v9 = 0LL;
    ExReleaseResourceLite((PERESOURCE)(a6 + 88));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return v7;
}
