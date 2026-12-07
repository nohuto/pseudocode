/*
 * XREFs of AlpcpSendCloseMessage
 * Callers:
 *     AlpcpClosePort
 *     AlpcpDeletePort
 * Callees:
 *     AlpcpDispatchCloseMessage
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpUnlockMessage
 *     memset_0
 */

void __fastcall AlpcpSendCloseMessage(__int64 a1)
{
  int v2; // eax
  ULONG_PTR v3; // rbx
  _KPROCESS *Process; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 v7[6]; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  memset_0(v7, 0, 0x40uLL);
  v2 = *(_DWORD *)(a1 + 416);
  if ( (v2 & 6) != 2 && (v2 & 8) == 0 && ((*(_DWORD *)(a1 + 256) & 0x1000) == 0 || (v2 & 6) == 4) )
  {
    v3 = _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 16) + 72LL), 0LL);
    if ( v3 )
    {
      AlpcpLockForCachedReferenceBlob(v3);
      --*(_WORD *)(v3 - 30);
      *(_DWORD *)(v3 + 264) &= ~0x80000000;
      *(_DWORD *)(v3 + 240) = 3145736;
      *(_WORD *)(v3 + 244) = *(_WORD *)(v3 + 244) & 0xFF00 | 5;
      *(_WORD *)(v3 + 246) = 0;
      Process = KeGetCurrentThread()->ApcState.Process;
      *(_QWORD *)(v3 + 280) = Process[1].ThreadListHead.Flink;
      *(_QWORD *)(v3 + 248) = 0LL;
      *(_QWORD *)(v3 + 256) = 0LL;
      v7[0] = a1;
      v7[1] = v3;
      v8 = 65538;
      if ( (int)AlpcpDispatchCloseMessage(v7, (__int64)Process, v5, v6) < 0 )
      {
        AlpcpUnlockMessage(v3);
      }
    }
  }
}
