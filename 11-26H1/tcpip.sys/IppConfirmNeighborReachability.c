/*
 * XREFs of IppConfirmNeighborReachability
 * Callers:
 *     IpNlpConfirmForwardReachability
 * Callees:
 *     IppInvalidateDestinationCache
 *     IppNotifyNeighborChange
 *     IppNotifyNeighborResolution
 *     IppUpdateNeighborState
 *     TtStopTimer
 */

__int64 __fastcall IppConfirmNeighborReachability(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int64 v3; // rdi
  unsigned int v4; // edi
  unsigned int v5; // esi
  bool v7; // zf
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // cl
  _BYTE *v11; // r14
  char v12; // al
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 296), &LockHandle);
  while ( *(_DWORD *)(v1 + 304) )
  {
    ;
  }
  v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  switch ( *(_DWORD *)(a1 + 28) )
  {
    case 2:
      TtStopTimer(*(_QWORD *)(v1 + 336), a1 + 112);
      v7 = (*(_BYTE *)(a1 + 81) & 0x10) == 0;
      *(_BYTE *)(a1 + 83) = 0;
      if ( !v7 )
      {
        IppNotifyNeighborResolution(a1);
      }
      break;
    case 4:
      break;
    case 5:
      goto LABEL_6;
    default:
      goto LABEL_7;
  }
  IppUpdateNeighborState(a1, 5, 3);
  v10 = *(_BYTE *)(a1 + 81);
  v11 = (_BYTE *)(a1 + 80);
  v12 = v10 | 4;
  v7 = *(_BYTE *)(a1 + 80) == 1;
  *(_BYTE *)(a1 + 81) = v10 | 4;
  if ( v7 )
  {
    *v11 = 0;
    *(_BYTE *)(a1 + 81) = v10 | 0x84;
    IppInvalidateDestinationCache(**(_QWORD **)(a1 + 8), v8, v9);
    *(_BYTE *)(a1 + 81) &= ~0x40u;
    v12 = *(_BYTE *)(a1 + 81);
  }
  if ( v12 < 0 )
  {
    IppNotifyNeighborChange(a1, 0, (__int64)&v13, 3 - (*v11 != 0), 1LL, a1 + 80, 0x900000001LL);
    *(_BYTE *)(a1 + 81) &= ~0x80u;
  }
LABEL_6:
  *(_DWORD *)(a1 + 32) = v3;
  *(_DWORD *)(a1 + 36) = v3;
LABEL_7:
  if ( *(_DWORD *)(a1 + 28) == 5 )
  {
    v4 = v3 - *(_DWORD *)(a1 + 36);
    v5 = *(_DWORD *)(v1 + 436);
    if ( v4 < v5 )
    {
      v5 = v4;
    }
  }
  else if ( *(_DWORD *)(a1 + 28) == 6 )
  {
    v5 = 0;
  }
  else
  {
    v5 = *(_DWORD *)(v1 + 436);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
