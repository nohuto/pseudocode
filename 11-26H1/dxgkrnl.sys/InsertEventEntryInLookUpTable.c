/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     _tlgWriteAgg
 * Callees:
 *     CompareEventEntry
 *     ComputeEventEntryHash
 *     CreateNewEventEntry
 *     DestroyEventEntry
 *     EnableFlushTimer
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int128 *a2, unsigned __int8 a3, __int64 a4, char a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r14d
  signed __int64 v8; // rsi
  int v9; // ebp
  char v10; // r13
  volatile signed __int64 *i; // rdi
  __int64 v13; // rdi
  int v14; // ecx
  int v15; // eax
  unsigned __int8 v16; // r9
  __int64 v17; // r10
  signed __int64 v18; // r8
  __int64 v19; // rax
  char v20; // r11
  volatile signed __int64 *v21; // rdx
  signed __int64 v22; // rax
  KIRQL CurrentIrql; // al
  KIRQL v24; // al
  unsigned int v25; // eax
  unsigned int v26; // eax
  volatile signed __int64 v27; // rtt
  LONG *v28; // rcx
  __int64 v29; // [rsp+40h] [rbp-48h] BYREF
  __int64 v30; // [rsp+48h] [rbp-40h]
  KIRQL OldIrql; // [rsp+90h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v7 = 0;
  v29 = 0LL;
  v30 = v5;
  v8 = 0LL;
  v9 = ComputeEventEntryHash(a5, a3, a4);
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql < 2u )
  {
    if ( !KeIsExecutingDpc() )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
      v10 = 0;
      goto LABEL_5;
    }
    if ( *(_BYTE *)(v5 + 373) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, CurrentIrql, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v24 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v24, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
  }
  v10 = 1;
LABEL_5:
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v9 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v15 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v13 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v7 = -1073741789;
        goto LABEL_9;
      }
      if ( !v8 )
      {
        v25 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), a2, a3, a4, a5, v9, &v29);
        v8 = v29;
        v7 = v25;
        if ( !v29 )
        {
          if ( v25 == -1073741801 )
          {
            ++*(_DWORD *)(v5 + 320);
          }
          else
          {
            ++*(_DWORD *)(v5 + 324);
          }
          goto LABEL_9;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v8, 0LL) )
      {
        v8 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_EX_TIMER **)(v5 + 360), *(_DWORD *)(v5 + 368));
        }
        v26 = *(_DWORD *)(v5 + 256);
        if ( *(_DWORD *)(v5 + 304) < v26 )
        {
          *(_DWORD *)(v5 + 304) = v26;
        }
        goto LABEL_9;
      }
    }
    v13 = *i;
    v14 = *(_DWORD *)(v13 + 40);
    v15 = v9 == v14 ? CompareEventEntry(a3, a4, v13) : v9 - v14;
    if ( !v15 )
    {
      break;
    }
  }
  if ( v13 )
  {
    v16 = 2;
    if ( (unsigned __int8)(a5 + 2) > 2u )
    {
      v17 = 2LL;
      do
      {
        v18 = **(_QWORD **)(a4 + 16 * v17);
        v19 = *(_QWORD *)(v13 + 16);
        v20 = *(_BYTE *)(v19 + 16 * v17 + 13);
        v21 = *(volatile signed __int64 **)(v19 + 16 * v17);
        if ( v20 == 113 )
        {
          _InterlockedAdd64(v21, v18);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v19 + 16 * v17 + 13) - 114 <= 1 )
        {
          do
          {
            v22 = *v21;
            if ( v20 == 114 )
            {
              if ( v18 >= v22 )
              {
                break;
              }
            }
            else if ( v18 <= v22 )
            {
              break;
            }
            v27 = *v21;
          }
          while ( v27 != _InterlockedCompareExchange64(v21, v18, v22) );
        }
        ++v16;
        ++v17;
      }
      while ( v16 < (unsigned __int8)(a5 + 2) );
      v5 = v30;
    }
  }
LABEL_9:
  if ( v10 )
  {
    v28 = (LONG *)(v5 + 280);
    if ( OldIrql >= 2u )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v28);
    }
    else
    {
      ExReleaseSpinLockShared(v28, OldIrql);
    }
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
  }
  if ( v8 )
  {
    DestroyEventEntry(v8);
  }
  return v7;
}
