/*
 * XREFs of IppProbeNeighborReachability @ 0x14004D24C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppStartNeighborTimer @ 0x14001E2A8 (IppStartNeighborTimer.c)
 *     IppUpdateNeighborState @ 0x14004DC84 (IppUpdateNeighborState.c)
 */

void __fastcall IppProbeNeighborReachability(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  char v5; // r8
  char v6; // cl
  __int64 v7; // rdx
  unsigned __int64 v8; // rbp
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = MEMORY[0xFFFFF78000000008];
  v4 = *(_QWORD *)(v2 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL) & 0x10) != 0 && *(_DWORD *)(v2 + 96) == 1 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 296), &LockHandle);
    while ( *(_DWORD *)(v4 + 304) )
      ;
    v5 = *(_BYTE *)(a1 + 80);
    if ( !v5 && (*(_BYTE *)(v4 + 395) & 8) == 0 )
      goto LABEL_14;
    v6 = *(_BYTE *)(a1 + 81);
    if ( (v6 & 8) == 0 )
      goto LABEL_14;
    v7 = (v3 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v8 = (v7 + ((v3 / 0x2710 - v7) >> 1)) >> 8;
    if ( v5 )
      *(_BYTE *)(a1 + 81) = v6 | 0x40;
    v9 = *(_DWORD *)(a1 + 28);
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 || (v11 = v10 - 1) == 0 )
      {
        if ( !*(_BYTE *)(a1 + 83) )
          *(_BYTE *)(a1 + 83) = 1;
        goto LABEL_14;
      }
      v12 = 2LL;
      v13 = v11 - 2;
      if ( v13 )
      {
        if ( (unsigned int)(v13 - 1) <= 1 )
          goto LABEL_14;
        goto LABEL_20;
      }
    }
    else
    {
      v12 = 1LL;
    }
    IppUpdateNeighborState(a1, v12, 5LL);
LABEL_20:
    *(_BYTE *)(a1 + 83) = 1;
    IppStartNeighborTimer(v4 + 312, a1, v8);
LABEL_14:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
