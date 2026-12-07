/*
 * XREFs of MiInitializeSections
 * Callers:
 *     MiInitializePartition
 *     MiInitNucleus
 * Callees:
 *     KeInitializeEvent
 *     KeInitializeTimerEx
 */

void __fastcall MiInitializeSections(__int64 a1)
{
  _KEVENT *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  _QWORD *v5; // rax
  char v6; // al

  v2 = (_KEVENT *)(a1 + 2296);
  v3 = 0LL;
  do
  {
    v4 = 16 * v3++;
    v5 = (_QWORD *)(v4 + a1 + 2448);
    *(_QWORD *)(a1 + v4 + 2456) = v5;
    *v5 = v5;
  }
  while ( v3 != 5 );
  *(_QWORD *)(a1 + 2352) = 0LL;
  *(_QWORD *)(a1 + 2328) = a1 + 2320;
  *(_QWORD *)(a1 + 2320) = a1 + 2320;
  *(_QWORD *)(a1 + 2344) = a1 + 2336;
  *(_QWORD *)(a1 + 2336) = a1 + 2336;
  KeInitializeEvent(v2, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 2168), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 2144), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 2528), SynchronizationEvent, 0);
  KeInitializeTimerEx((PKTIMER)(a1 + 2360), SynchronizationTimer);
  KeInitializeEvent((PRKEVENT)(a1 + 2776), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 2832), SynchronizationEvent, 0);
  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    stru_140E2D510.StateSaveArea = (_XSAVE_FORMAT *)&stru_140E2D510.KernelStack;
    stru_140E2D510.KernelStack = &stru_140E2D510.KernelStack;
  }
  v6 = *(_BYTE *)(a1 + 2287) | 4;
  *(_QWORD *)(a1 + 2200) = 0LL;
  *(_QWORD *)(a1 + 2232) = 1LL;
  *(_BYTE *)(a1 + 2287) = v6 & 0xFD;
  *(_QWORD *)(a1 + 2240) = 0LL;
  *(_QWORD *)(a1 + 2224) = a1;
  *(_DWORD *)(a1 + 2280) = 0;
  *(_BYTE *)(a1 + 2284) = -1;
  KeInitializeEvent((PRKEVENT)(a1 + 2256), NotificationEvent, 0);
}
