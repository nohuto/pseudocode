/*
 * XREFs of PopDirectedDripsVisitPs4Device
 * Callers:
 *     PopDirectedDripsBuildPs4BroadcastTree
 * Callees:
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsInsertQueueDevice
 *     PopDirectedDripsIsLikelySpecialDevice
 *     PopDirectedDripsVisitDevice
 */

__int64 __fastcall PopDirectedDripsVisitPs4Device(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  struct _KLOCK_ENTRIES *v9; // r9
  int v10; // r8d
  _QWORD *v12; // rsi
  _QWORD *i; // rdi
  __int64 v14; // rbx
  int v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = 0;
  PopDirectedDripsVisitDevice(a3, a1 + 728, a4, (struct _KLOCK_ENTRIES *)5);
  if ( PopDirectedDripsIsLikelySpecialDevice(a1, &v15) )
  {
    v10 = v15;
LABEL_3:
    PopDirectedDripsDiagTraceProblemDevice(v8, a4, v10, v9);
    return 3221225659LL;
  }
  if ( (*(_DWORD *)(a1 + 760) & 8) != 0 )
  {
    v10 = 3;
    goto LABEL_3;
  }
  v12 = (_QWORD *)(a1 + 176);
  *(_DWORD *)(a1 + 760) |= 0x20000u;
  for ( i = *(_QWORD **)(a1 + 176); i != v12; i = (_QWORD *)*i )
  {
    v14 = *(i - 1);
    PopDirectedDripsVisitDevice(a3, v14 + 568, a4, (struct _KLOCK_ENTRIES *)6);
    PopDirectedDripsInsertQueueDevice(a2, (_QWORD *)(v14 + 568));
  }
  return 0LL;
}
