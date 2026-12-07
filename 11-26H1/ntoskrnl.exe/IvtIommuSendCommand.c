/*
 * XREFs of IvtIommuSendCommand
 * Callers:
 *     IvtDismissPageFault
 *     IvtDrainSvmPageRequests
 *     IvtFlushDeviceTbOnly
 *     IvtFlushTbInternal
 *     IvtInvalidateAllContextEntries
 *     IvtInvalidateContextEntry
 *     IvtInvalidateRemappingTableEntries
 *     IvtInvalidateScalableModePasidCache
 *     IvtIommuWaitCommand
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireQueuedSpinLock
 */

char __fastcall IvtIommuSendCommand(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v4; // r13
  __int64 v5; // r11
  __int64 v6; // r15
  unsigned __int8 CurrentIrql; // r14
  unsigned __int64 v8; // rbx
  __int64 v9; // rbp
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  unsigned __int64 v12; // rax
  char v13; // dl
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rbx
  __int64 i; // rcx
  signed __int32 v25[8]; // [rsp+0h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 v27; // [rsp+70h] [rbp+8h]

  v4 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(a1 + 8);
  v27 = v5;
  v6 = *(_QWORD *)(a1 + 128) >> ((*(_BYTE *)(a1 + 320) != 0) + 4);
  if ( a3 == 1 )
  {
    CurrentIrql = 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
    }
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 208);
    KxAcquireQueuedSpinLock((__int64)&LockHandle, (volatile __int64 *)(a1 + 208));
    v5 = v27;
  }
  v8 = *(_QWORD *)(v5 + 136);
  if ( *(_BYTE *)(a1 + 320) )
  {
    v9 = (v8 >> 5) & 0x3FFF;
  }
  else
  {
    v9 = (v8 >> 4) & 0x7FFF;
  }
  v10 = 0;
  if ( (_DWORD)v9 + 1 != (_DWORD)v6 )
  {
    v10 = v9 + 1;
  }
  v11 = 0;
  while ( 1 )
  {
    v12 = *(_QWORD *)(v5 + 128);
    v13 = *(_BYTE *)(a1 + 320);
    v14 = v13 ? (v12 >> 5) & 0x3FFF : (v12 >> 4) & 0x7FFF;
    if ( v10 != v14 )
    {
      break;
    }
    if ( (++v11 & dword_140FBC29C) == 0 && qword_140FBC2A0 )
    {
      guard_dispatch_icall_no_overrides(v11);
      v5 = v27;
    }
    else
    {
      _mm_pause();
    }
  }
  v15 = *(_QWORD *)(a1 + 112);
  if ( v13 )
  {
    v17 = v4;
    v18 = 32LL * (unsigned int)v9;
    v16 = v18 + v15;
    v19 = v15 + (v18 | 0x10);
  }
  else
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 16LL * (unsigned int)v9;
    v19 = 16LL;
  }
  *(_QWORD *)(v18 + v15) = *v4;
  v20 = v4[1];
  *(_QWORD *)(v18 + v15 + 8) = v20;
  if ( *(_BYTE *)(a1 + 320) )
  {
    LOBYTE(v20) = *(_BYTE *)v4 & 0xF;
    if ( (_BYTE)v20 == 9 )
    {
      for ( i = 0LL; i != 2; ++i )
      {
        v20 = v17[i + 2];
        *(_QWORD *)(v16 + 8 * i + 16) = v20;
      }
    }
    else
    {
      *(_OWORD *)v19 = 0LL;
    }
  }
  if ( *(_BYTE *)(a1 + 320) )
  {
    v21 = 32LL * v10;
    v22 = (v21 ^ v8) & 0xFFFFFFFFFFF8001FuLL;
  }
  else
  {
    v21 = 16LL * v10;
    v22 = (v21 ^ v8) & 0xFFFFFFFFFFF8000FuLL;
  }
  *(_QWORD *)(v5 + 136) = v21 ^ v22;
  _InterlockedOr(v25, 0);
  if ( !a3 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    LOBYTE(v20) = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return v20;
}
