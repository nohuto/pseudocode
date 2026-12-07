/*
 * XREFs of MiInitializeScrubPacket
 * Callers:
 *     MiScrubMemoryWorker
 * Callees:
 *     ExAllocatePoolMm
 *     MiCreateUltraThreadContext
 *     MiInitializePageColorBase
 *     MiReleaseScrubPacket
 */

__int64 __fastcall MiInitializeScrubPacket(__int64 a1)
{
  int v2; // r8d
  int v4; // r9d
  __int64 v5; // rsi
  PVOID PoolMm; // rax
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 i; // rax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 8) + 1;
  v10 = 0LL;
  MiInitializePageColorBase(
    (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
    3,
    v2,
    (__int64)&v10);
  if ( !(unsigned int)MiCreateUltraThreadContext(a1 + 48, (__int64)&v10, 15, 0LL) )
  {
    return 3221225626LL;
  }
  v4 = *(_DWORD *)(a1 + 8);
  v5 = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  PoolMm = ExAllocatePoolMm(64LL, 4096LL, 1667450189LL, v4);
  *(_QWORD *)(a1 + 176) = PoolMm;
  if ( PoolMm )
  {
    v7 = 0;
    v8 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 16LL) + 56320LL * *(unsigned int *)(a1 + 8);
    for ( i = 0LL; i != 2; ++i )
    {
      *(_QWORD *)(a1 + 8 * i + 192) = *(_QWORD *)(v8 + 8 * i + 14160);
    }
  }
  else
  {
    v7 = -1073741670;
    MiReleaseScrubPacket(a1);
  }
  return v7;
}
