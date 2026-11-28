/*
 * XREFs of AleAbortConnectionWorkQueueRoutine @ 0x1C0141650
 * Callers:
 *     AleRequestTcpConnectionAbort @ 0x1C0142C94 (AleRequestTcpConnectionAbort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     AleTerminateTcpConnection @ 0x1C0142D74 (AleTerminateTcpConnection.c)
 */

unsigned __int64 __fastcall AleAbortConnectionWorkQueueRoutine(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v2; // ax
  int v3; // r9d
  int v4; // ecx
  int v5; // r8d
  int v6; // eax
  __int16 v8; // [rsp+28h] [rbp-10h]
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 - 48;
  v2 = *(_WORD *)(a1 - 48 + 40);
  v3 = a1 - 48 + 20;
  v4 = *(unsigned __int16 *)(a1 - 48);
  v5 = *(unsigned __int16 *)(v1 + 16);
  v8 = v2;
  v6 = *(_DWORD *)(v1 + 36);
  v9 = (void *)v1;
  AleTerminateTcpConnection(v4, *(_QWORD *)(v1 + 8), v5, v3, v6, v8);
  return WfpPoolFree(&v9);
}
