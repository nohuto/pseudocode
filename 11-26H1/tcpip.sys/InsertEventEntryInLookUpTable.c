/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     _tlgWriteAgg
 *     WfpAleReauthorizePerfCounterIncrement
 * Callees:
 *     CreateNewEventEntry
 *     EnableFlushTimer
 *     memcmp
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        unsigned __int8 *a4,
        char a5)
{
  __int64 v5; // r14
  unsigned int v6; // esi
  signed __int64 v7; // r13
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  unsigned int v12; // et2
  int v13; // edx
  unsigned int v14; // ebx
  unsigned __int8 i; // r10
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r8
  int v18; // eax
  KIRQL CurrentIrql; // r15
  char v20; // r12
  unsigned int v21; // eax
  __int64 v22; // rbx
  int v23; // ebp
  volatile signed __int64 *j; // rdi
  volatile signed __int64 v25; // rdi
  int v26; // ecx
  __int64 v27; // r14
  int v28; // eax
  unsigned int k; // ebx
  LONG *v31; // rcx
  unsigned __int8 m; // r8
  signed __int64 v33; // r9
  __int64 v34; // rax
  int v35; // r10d
  volatile signed __int64 *v36; // rdx
  signed __int64 v37; // rax
  KIRQL v38; // al
  unsigned int v39; // eax
  unsigned int v40; // eax
  KIRQL v41; // al
  volatile signed __int64 v42; // rtt
  signed __int64 v43; // [rsp+40h] [rbp-68h]
  signed __int64 v44; // [rsp+48h] [rbp-60h] BYREF
  __int64 v45; // [rsp+50h] [rbp-58h]
  unsigned __int8 v46; // [rsp+B0h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v6 = 0;
  v7 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = v5;
  _mm_lfence();
  v10 = ((1025 * a4[16]) ^ ((1025 * (unsigned int)a4[16]) >> 6)) + a4[17];
  v11 = 1025
      * (((1025
         * (((1025
            * (((1025 * (((1025 * v10) ^ ((1025 * v10) >> 6)) + a4[18])) ^ ((1025
                                                                           * (((1025 * v10) ^ ((1025 * v10) >> 6))
                                                                            + a4[18])) >> 6))
             + a4[19])) ^ ((1025
                          * (((1025 * (((1025 * v10) ^ ((1025 * v10) >> 6)) + a4[18])) ^ ((1025
                                                                                         * (((1025 * v10) ^ ((1025 * v10) >> 6))
                                                                                          + a4[18])) >> 6))
                           + a4[19])) >> 6))
          + a4[20])) ^ ((1025
                       * (((1025
                          * (((1025 * (((1025 * v10) ^ ((1025 * v10) >> 6)) + a4[18])) ^ ((1025
                                                                                         * (((1025 * v10) ^ ((1025 * v10) >> 6))
                                                                                          + a4[18])) >> 6))
                           + a4[19])) ^ ((1025
                                        * (((1025 * (((1025 * v10) ^ ((1025 * v10) >> 6)) + a4[18])) ^ ((1025 * (((1025 * v10) ^ ((1025 * v10) >> 6)) + a4[18])) >> 6))
                                         + a4[19])) >> 6))
                        + a4[20])) >> 6))
       + a4[21]);
  v12 = 1025 * ((v11 ^ (v11 >> 6)) + a4[22]);
  v13 = (v12 ^ (v12 >> 6)) + a4[23];
  v14 = (1025 * v13) ^ ((unsigned int)(1025 * v13) >> 6);
  v46 = a5 + 2;
  for ( i = a5 + 2; i < a3; ++i )
  {
    v16 = 0LL;
    v17 = *(unsigned int *)&a4[16 * i + 8];
    if ( (_DWORD)v17 )
    {
      do
      {
        v18 = *(unsigned __int8 *)(v16 + *(_QWORD *)&a4[16 * i]);
        ++v16;
        v14 = (1025 * (v14 + v18)) ^ ((1025 * (v14 + v18)) >> 6);
      }
      while ( v16 < v17 );
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    if ( !KeIsExecutingDpc() )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
      v20 = 0;
      goto LABEL_9;
    }
    if ( *(_BYTE *)(v5 + 373) )
    {
      v38 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v38, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v41 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v41, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
  }
  v20 = 1;
LABEL_9:
  v21 = 9 * v14;
  v22 = (__int64)a4;
  v23 = 32769 * (v21 ^ (v21 >> 11));
  for ( j = (volatile signed __int64 *)(v5 + 8LL * (((unsigned __int8)v21 ^ (unsigned __int8)(v21 >> 11)) & 0x1F));
        ;
        j = (volatile signed __int64 *)((((__int64)v28 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v25 + 32) )
  {
    if ( !*j )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v6 = -1073741789;
        goto LABEL_23;
      }
      if ( !v7 )
      {
        v39 = CreateNewEventEntry(*(_BYTE *)(v5 + 373), a2, a3, v22, a5, v23, &v44);
        v7 = v44;
        v6 = v39;
        v43 = v44;
        if ( !v44 )
        {
          if ( v39 == -1073741801 )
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
      if ( !_InterlockedCompareExchange64(j, v7, 0LL) )
      {
        v7 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        {
          EnableFlushTimer(*(_EX_TIMER **)(v5 + 360), *(_DWORD *)(v5 + 368));
        }
        v40 = *(_DWORD *)(v5 + 256);
        if ( *(_DWORD *)(v5 + 304) < v40 )
        {
          *(_DWORD *)(v5 + 304) = v40;
        }
        goto LABEL_23;
      }
    }
    v25 = *j;
    v26 = *(_DWORD *)(v25 + 40);
    if ( v23 == v26 )
    {
      v27 = *(_QWORD *)(v25 + 16);
      v28 = memcmp((const void *)(v22 + 16), (const void *)(v27 + 16), 8uLL);
      if ( !v28 )
      {
        for ( k = *(unsigned __int8 *)(v25 + 45) + 2; k < a3; ++k )
        {
          v28 = *(_DWORD *)&a4[16 * k + 8] - *(_DWORD *)(v27 + 16LL * k + 8);
          if ( v28 )
          {
            goto LABEL_19;
          }
          v28 = memcmp(*(const void **)&a4[16 * k], *(const void **)(v27 + 16LL * k), *(unsigned int *)&a4[16 * k + 8]);
          if ( v28 )
          {
            goto LABEL_19;
          }
        }
        v28 = 0;
LABEL_19:
        v7 = v43;
        v22 = (__int64)a4;
      }
      v5 = v45;
    }
    else
    {
      v28 = v23 - v26;
    }
    if ( !v28 )
    {
      break;
    }
  }
  if ( v25 )
  {
    for ( m = 2; m < v46; ++m )
    {
      v33 = **(_QWORD **)(v22 + 16LL * m);
      v34 = *(_QWORD *)(v25 + 16);
      v35 = *(unsigned __int8 *)(v34 + 16LL * m + 13);
      v36 = *(volatile signed __int64 **)(v34 + 16LL * m);
      if ( (_BYTE)v35 == 115 )
      {
        goto LABEL_35;
      }
      if ( v35 == 113 )
      {
        _InterlockedAdd64(v36, v33);
      }
      else if ( v35 == 114 )
      {
        do
        {
LABEL_35:
          v37 = *v36;
          if ( (_BYTE)v35 == 114 )
          {
            if ( v33 >= v37 )
            {
              break;
            }
          }
          else if ( v33 <= v37 )
          {
            break;
          }
          v42 = *v36;
        }
        while ( v42 != _InterlockedCompareExchange64(v36, v33, v37) );
      }
    }
  }
LABEL_23:
  if ( v20 )
  {
    v31 = (LONG *)(v5 + 280);
    if ( CurrentIrql < 2u )
    {
      ExReleaseSpinLockShared(v31, CurrentIrql);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v31);
    }
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 272), 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(*(PVOID *)(v7 + 16), 0);
  }
  return v6;
}
