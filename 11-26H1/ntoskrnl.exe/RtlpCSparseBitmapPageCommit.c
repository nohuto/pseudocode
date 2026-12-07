/*
 * XREFs of RtlpCSparseBitmapPageCommit
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlSparseArrayElementAllocate
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAcquireSpinLockShared
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlCSparseBitmapLeaveLockingRegion
 *     RtlpCSparseBitmapUnlock
 *     RtlpCSparseBitmapWaitOnAddress
 *     RtlpHpEnvAllocVA
 */

__int64 __fastcall RtlpCSparseBitmapPageCommit(__int64 a1, unsigned __int64 a2, __int64 a3, __int128 *a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int8 v6; // cf
  unsigned __int64 v8; // r14
  bool v10; // zf
  unsigned __int8 CurrentIrql; // di
  struct _KTHREAD *v12; // rcx
  KIRQL v13; // al
  int v14; // edi
  unsigned int v16; // eax
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // r8
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v21; // rax
  volatile unsigned __int8 *v22; // rdx
  __int64 v23; // rdi
  int v24; // [rsp+28h] [rbp-48h]
  unsigned int v25; // [rsp+30h] [rbp-40h]
  unsigned __int64 v26[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v27; // [rsp+60h] [rbp-10h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v29; // [rsp+B8h] [rbp+48h] BYREF

  v29 = a2;
  v26[0] = 0LL;
  v4 = a2 >> 15;
  v6 = _bittest64((const signed __int64 *)(a1 + 56), a2 >> 15);
  v28 = 0LL;
  v8 = a2;
  if ( !v6 )
  {
    v26[0] = *(_QWORD *)a1 + (v4 << 12);
    v16 = *(unsigned __int8 *)(a1 + 50);
    v24 = *(unsigned __int8 *)(a1 + 49);
    v28 = 4096LL;
    v14 = RtlpHpEnvAllocVA(v26, &v28, 0LL, 1073745920, 4u, v24, v16, 0LL, 0);
    if ( v14 < 0 )
    {
      return (unsigned int)v14;
    }
    _interlockedbittestandset64((volatile signed __int32 *)(a1 + 56), v4);
  }
  v10 = *(_BYTE *)(a1 + 48) == 0;
  *(_QWORD *)&v27 = 0LL;
  *((_QWORD *)&v27 + 1) = a1;
  if ( v10 )
  {
    CurrentThread = KeGetCurrentThread();
    LOBYTE(v27) = -1;
    --CurrentThread->SpecialApcDisable;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    LOBYTE(v27) = CurrentIrql;
  }
  *a4 = v27;
  while ( 1 )
  {
    v12 = (struct _KTHREAD *)(a1 + 24);
    if ( *(_BYTE *)(a1 + 48) )
    {
      v13 = ExAcquireSpinLockShared(&v12->Header.LockNV);
    }
    else
    {
      v21 = KeGetCurrentThread();
      --v21->SpecialApcDisable;
      v23 = KeAbPreAcquire(v12, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(a1 + 24, 0LL, v23, a1 + 24);
      }
      if ( v23 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v22) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v23 + 33), v22, 1);
        }
        else
        {
          *(_BYTE *)(v23 + 10) = 1;
        }
      }
      v13 = -1;
    }
    *(_BYTE *)(a3 + 4) = v13;
    *(_DWORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = a1;
    if ( *(_QWORD *)(a1 + 32) != v8 )
    {
      break;
    }
    RtlpCSparseBitmapUnlock((int *)a3);
    RtlpCSparseBitmapWaitOnAddress((_QWORD *)(a1 + 32), &v29, v19, a1);
  }
  if ( !_bittest64(*(const signed __int64 **)a1, v8) )
  {
    v17 = *(unsigned __int8 *)(a1 + 49);
    v26[0] = *(_QWORD *)(a1 + 8) + (v8 << 12);
    v25 = *(unsigned __int8 *)(a1 + 50);
    v28 = 4096LL;
    v14 = RtlpHpEnvAllocVA(v26, &v28, 0LL, 1073745920, 4u, v17, v25, 0LL, 0);
    if ( v14 < 0 )
    {
      RtlpCSparseBitmapUnlock((int *)a3);
      v27 = *a4;
      RtlCSparseBitmapLeaveLockingRegion((unsigned __int8 *)&v27, v18);
      return (unsigned int)v14;
    }
    _interlockedbittestandset64(*(volatile signed __int32 **)a1, v8);
  }
  return 0;
}
