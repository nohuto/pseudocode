/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     _tlgWriteAgg
 *     MiLogBadMapper
 * Callees:
 *     ComputeEventEntryHash
 *     CreateNewEventEntry
 *     DestroyEventEntry
 *     EnableFlushTimer
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memcmp
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        unsigned __int8 *a4,
        char a5)
{
  __int64 v5; // rbx
  unsigned __int8 v6; // r15
  unsigned int v7; // r13d
  __int64 v8; // rsi
  signed __int64 v9; // rbp
  int v10; // r14d
  volatile signed __int64 *v11; // rdi
  const void *v12; // rax
  volatile signed __int64 v13; // rsi
  int v14; // ecx
  __int64 v15; // r14
  int v16; // eax
  unsigned int i; // edi
  unsigned __int8 j; // r8
  signed __int64 v19; // r9
  __int64 v20; // rax
  char v21; // r10
  volatile signed __int64 *v22; // rdx
  __int64 v24; // rdi
  __int64 v25; // rdi
  LONG *v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // eax
  signed __int64 v29; // rax
  volatile signed __int64 v30; // rtt
  int v31; // [rsp+40h] [rbp-68h]
  signed __int64 v32; // [rsp+48h] [rbp-60h] BYREF
  const void *v33; // [rsp+50h] [rbp-58h]
  KIRQL OldIrql[80]; // [rsp+58h] [rbp-50h]
  char v35; // [rsp+B0h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v6 = a3;
  v7 = 0;
  v32 = 0LL;
  v8 = (__int64)a4;
  v9 = 0LL;
  v10 = ComputeEventEntryHash(a5, a3, a4);
  v31 = v10;
  *(_QWORD *)OldIrql = KeGetCurrentIrql();
  if ( OldIrql[0] < 2u )
  {
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
    {
      v25 = KeAbPreAcquire((struct _KTHREAD *)(v5 + 272), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 272), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v5 + 272, 0LL, v25, v5 + 272);
      }
      if ( v25 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *(_BYTE *)(v25 + 33) |= 2u;
        }
        else
        {
          *(_BYTE *)(v25 + 10) = 1;
        }
      }
      v8 = (__int64)a4;
      v35 = 0;
      goto LABEL_5;
    }
    if ( *(_BYTE *)(v5 + 373) )
    {
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
  }
  v35 = 1;
LABEL_5:
  v11 = (volatile signed __int64 *)(v5 + 8LL * (v10 & 0x1F));
  v12 = (const void *)(v8 + 16);
  v33 = (const void *)(v8 + 16);
  while ( 1 )
  {
    if ( !*v11 )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v7 = -1073741789;
        goto LABEL_23;
      }
      if ( !v9 )
      {
        v27 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), a2, v6, v8, a5, v10, &v32);
        v9 = v32;
        v7 = v27;
        if ( !v32 )
        {
          if ( v27 == -1073741801 )
          {
            ++*(_DWORD *)(v5 + 320);
          }
          else
          {
            ++*(_DWORD *)(v5 + 324);
          }
          goto LABEL_23;
        }
      }
      if ( !_InterlockedCompareExchange64(v11, v9, 0LL) )
      {
        v9 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_EX_TIMER **)(v5 + 360), *(_DWORD *)(v5 + 368));
        }
        v28 = *(_DWORD *)(v5 + 256);
        if ( *(_DWORD *)(v5 + 304) < v28 )
        {
          *(_DWORD *)(v5 + 304) = v28;
        }
        goto LABEL_23;
      }
      v12 = v33;
    }
    v13 = *v11;
    v14 = *(_DWORD *)(*v11 + 40);
    if ( v10 == v14 )
    {
      v15 = *(_QWORD *)(v13 + 16);
      v16 = memcmp(v12, (const void *)(v15 + 16), 8uLL);
      if ( !v16 )
      {
        for ( i = *(unsigned __int8 *)(v13 + 45) + 2; i < v6; ++i )
        {
          v16 = *(_DWORD *)&a4[16 * i + 8] - *(_DWORD *)(v15 + 16LL * i + 8);
          if ( v16 )
          {
            goto LABEL_15;
          }
          v16 = memcmp(*(const void **)&a4[16 * i], *(const void **)(v15 + 16LL * i), *(unsigned int *)&a4[16 * i + 8]);
          if ( v16 )
          {
            goto LABEL_15;
          }
        }
        v16 = 0;
LABEL_15:
        v6 = a3;
      }
      v10 = v31;
    }
    else
    {
      v16 = v10 - v14;
    }
    if ( !v16 )
    {
      break;
    }
    v24 = v16;
    v12 = v33;
    v11 = (volatile signed __int64 *)(v13 + 32 + ((v24 >> 63) & 0xFFFFFFFFFFFFFFF8uLL));
    v8 = (__int64)a4;
  }
  if ( v13 )
  {
    for ( j = 2; j < (unsigned __int8)(a5 + 2); ++j )
    {
      v19 = **(_QWORD **)&a4[16 * j];
      v20 = *(_QWORD *)(v13 + 16);
      v21 = *(_BYTE *)(v20 + 16LL * j + 13);
      v22 = *(volatile signed __int64 **)(v20 + 16LL * j);
      if ( v21 == 113 )
      {
        _InterlockedAdd64(v22, v19);
      }
      else if ( (unsigned int)*(unsigned __int8 *)(v20 + 16LL * j + 13) - 114 <= 1 )
      {
        do
        {
          v29 = *v22;
          if ( v21 == 114 )
          {
            if ( v19 >= v29 )
            {
              break;
            }
          }
          else if ( v19 <= v29 )
          {
            break;
          }
          v30 = *v22;
        }
        while ( v30 != _InterlockedCompareExchange64(v22, v19, v29) );
      }
    }
  }
LABEL_23:
  if ( v35 )
  {
    v26 = (LONG *)(v5 + 280);
    if ( OldIrql[0] < 2u )
    {
      ExReleaseSpinLockShared(v26, OldIrql[0]);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v26);
    }
  }
  else
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 272), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v5 + 272);
    }
    KeAbPostRelease(v5 + 272);
  }
  if ( v9 )
  {
    DestroyEventEntry(v9);
  }
  return v7;
}
