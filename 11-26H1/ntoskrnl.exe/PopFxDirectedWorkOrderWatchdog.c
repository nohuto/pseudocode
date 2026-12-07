/*
 * XREFs of PopFxDirectedWorkOrderWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     PopInternalSaveStackToDumpFile
 */

void __fastcall __noreturn PopFxDirectedWorkOrderWatchdog(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // r8
  ULONG_PTR BugCheckParameter4[5]; // [rsp+30h] [rbp-50h] BYREF
  int v5; // [rsp+58h] [rbp-28h]
  int v6; // [rsp+5Ch] [rbp-24h]
  __int64 v7; // [rsp+60h] [rbp-20h]
  __int64 v8; // [rsp+68h] [rbp-18h]
  int v9; // [rsp+70h] [rbp-10h]
  int v10; // [rsp+74h] [rbp-Ch]

  memset_0(BugCheckParameter4, 0, 0x48uLL);
  PopInternalSaveStackToDumpFile(*(_QWORD *)(a2 - 920));
  BugCheckParameter4[0] = 98309LL;
  BugCheckParameter4[1] = (ULONG_PTR)&PopIrpList;
  v6 = 0;
  BugCheckParameter4[2] = (ULONG_PTR)&PopIrpThreadList;
  BugCheckParameter4[3] = ExWorkerQueue;
  BugCheckParameter4[4] = IoWorkerQueue;
  v9 = *(_DWORD *)(a2 - 984);
  v3 = *(_QWORD *)(a2 - 920);
  v10 = *(_DWORD *)(a2 + 184);
  v5 = *(_DWORD *)(a2 - 60);
  v7 = *(_QWORD *)(a2 + 160);
  v8 = *(_QWORD *)(a2 + 168);
  KeBugCheckEx(0x9Fu, 5uLL, v3, a2 - 1016, (ULONG_PTR)BugCheckParameter4);
}
