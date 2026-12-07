/*
 * XREFs of IppProbeNeighborReachability
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     IppStartNeighborTimer
 *     IppUpdateNeighborState
 */

void __fastcall IppProbeNeighborReachability(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  char v4; // r8
  char v5; // cl
  __int64 v6; // rdx
  unsigned __int64 v7; // rbp
  unsigned int v8; // eax
  unsigned __int16 v9; // si
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v2 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x10) != 0 && *(_DWORD *)(v2 + 96) == 1 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 296), &LockHandle);
    while ( *(_DWORD *)(v3 + 304) )
    {
      ;
    }
    v4 = *(_BYTE *)(a1 + 80);
    if ( !v4 && (*(_BYTE *)(v3 + 395) & 8) == 0 )
    {
      goto LABEL_16;
    }
    v5 = *(_BYTE *)(a1 + 81);
    if ( (v5 & 8) == 0 )
    {
      goto LABEL_16;
    }
    v6 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v7 = (v6 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v6) >> 1)) >> 8;
    v8 = v7 - *(_DWORD *)(a1 + 36);
    if ( v8 >= 0x78 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 120 - v8;
    }
    if ( v4 )
    {
      *(_BYTE *)(a1 + 81) = v5 | 0x40;
    }
    v10 = *(_DWORD *)(a1 + 28);
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 || (v12 = v11 - 1) == 0 )
      {
        if ( !*(_BYTE *)(a1 + 83) )
        {
          *(_BYTE *)(a1 + 83) = 1;
        }
        goto LABEL_16;
      }
      v13 = 2;
      v14 = v12 - 2;
      if ( v14 )
      {
        if ( (unsigned int)(v14 - 1) <= 1 )
        {
          goto LABEL_16;
        }
        goto LABEL_22;
      }
    }
    else
    {
      v13 = 1;
    }
    IppUpdateNeighborState(a1, v13, 5);
LABEL_22:
    *(_BYTE *)(a1 + 83) = 1;
    IppStartNeighborTimer(v3 + 312, a1, v7, v9);
LABEL_16:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
