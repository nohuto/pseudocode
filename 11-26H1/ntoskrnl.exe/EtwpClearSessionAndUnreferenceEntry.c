/*
 * XREFs of EtwpClearSessionAndUnreferenceEntry
 * Callers:
 *     EtwpDisableTraceProviders
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpGetSchematizedFilterSize
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateGuidFilterData
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     RtlCompareMemory
 */

__int64 __fastcall EtwpClearSessionAndUnreferenceEntry(int a1, __int64 a2, char a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // r13d
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v8; // rsi
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi
  __int64 i; // rsi
  __int64 v13; // rcx
  char v14; // r14
  unsigned __int64 v15; // rax
  signed __int64 v16; // r8
  __int64 v17; // rtt
  int v19; // edi
  __int64 v20; // r9
  unsigned __int8 v21; // r10
  __int64 v22; // r8
  __int64 v23; // r11
  __int64 v24; // rdx
  struct _KLOCK_ENTRIES *v25; // r9
  _QWORD *v26; // r15
  __int64 v27; // rdi
  char v28; // r12
  _QWORD *v29; // r13
  struct _KTHREAD *v30; // rax
  __int64 v31; // r14
  unsigned __int64 *v32; // r12
  AutoBoost *v33; // rax
  void *v34; // rdx
  AutoBoost *v35; // rsi
  __int64 v36; // rax
  unsigned __int16 v37; // dx
  int SchematizedFilterSize; // eax
  int v39; // r13d
  unsigned int v40; // esi
  __int64 v41; // r8
  struct _LIST_ENTRY *v42; // rsi
  signed __int64 Flink; // rax
  signed __int64 v44; // r8
  struct _LIST_ENTRY *v45; // rtt
  unsigned __int8 v46; // al
  char *Pool2; // rax
  int v49; // [rsp+24h] [rbp-DCh]
  __int64 v50; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v51; // [rsp+30h] [rbp-D0h]
  int v52; // [rsp+34h] [rbp-CCh]
  __int128 v54; // [rsp+40h] [rbp-C0h]
  __int128 v55; // [rsp+50h] [rbp-B0h]
  _BYTE v56[112]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 Source2; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v58; // [rsp+E0h] [rbp-20h]

  Source2 = 0LL;
  v4 = 0;
  v58 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v49 = 0;
  --CurrentThread->KernelApcDisable;
  v8 = (unsigned __int64 *)(a2 + 664);
  v9 = (AutoBoost *)KeAbPreAcquire(a2 + 664, 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  *(_QWORD *)(a2 + 672) = KeGetCurrentThread();
  v52 = *(unsigned __int16 *)(a2 + 88);
  if ( v52 == a1 )
  {
    *(_OWORD *)(a2 + 80) = 0LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0x10 )
    {
      v14 = 0;
      goto LABEL_13;
    }
    v13 = 32LL * (unsigned int)i;
    if ( *(unsigned __int16 *)(a2 + v13 + 134) == a1 )
    {
      if ( *(_DWORD *)(a2 + v13 + 128) )
      {
        break;
      }
    }
  }
  v14 = 1;
  v54 = 0LL;
  v19 = 0;
  v20 = -1LL;
  v21 = 0;
  v22 = 0LL;
  v23 = 0LL;
  *(_DWORD *)(32 * (i + 4) + a2) = 0;
  do
  {
    v24 = 32 * v22;
    if ( *(_DWORD *)(a2 + 32 * v22 + 128) )
    {
      v46 = v21;
      LODWORD(v54) = 1;
      if ( v21 <= *(_BYTE *)(a2 + v24 + 132) )
      {
        v46 = *(_BYTE *)(a2 + v24 + 132);
      }
      v23 |= *(_QWORD *)(a2 + v24 + 144);
      v20 &= *(_QWORD *)(a2 + v24 + 152);
      v21 = v46;
      v19 |= *(_DWORD *)(a2 + v24 + 136);
    }
    ++v22;
  }
  while ( v22 != 16 );
  BYTE4(v54) = v21;
  *((_QWORD *)&v55 + 1) = v20;
  *(_QWORD *)&v55 = v23;
  DWORD2(v54) = v19;
  *(_OWORD *)(a2 + 96) = v54;
  *(_OWORD *)(a2 + 112) = v55;
  memset_0(v56, 0, 0x68uLL);
  EtwpUpdateGuidFilterData(a2, i, 1, (__int64)v56);
  v26 = *(_QWORD **)(a2 + 56);
  if ( v26 != (_QWORD *)(a2 + 56) )
  {
    v27 = 0LL;
    v28 = 0;
    v51 = ~(unsigned __int16)(1 << i);
    while ( 1 )
    {
      v29 = v26;
      if ( a3 )
      {
        v30 = KeGetCurrentThread();
        v31 = (__int64)(v26 - 2);
        --v30->KernelApcDisable;
        v32 = (unsigned __int64 *)(v26[2] + 664LL);
        v33 = (AutoBoost *)KeAbPreAcquire((__int64)v32, 0LL, 0LL, v25);
        v35 = v33;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v32, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v32, v33, (struct _KTHREAD *)v32);
        }
        if ( v35 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v35, v34);
          }
          else
          {
            *((_BYTE *)v35 + 10) = 1;
          }
        }
        v28 = 1;
        *(_QWORD *)(v26[2] + 672LL) = KeGetCurrentThread();
        v36 = 86LL;
      }
      else
      {
        v31 = (__int64)v26;
        v36 = 100LL;
      }
      v37 = *(_WORD *)((char *)v26 + v36);
      v26 = (_QWORD *)*v26;
      *(_WORD *)((char *)v29 + v36) = v37 & v51;
      if ( (*(_BYTE *)(v31 + 98) & 8) != 0 && v52 != a1 || (v37 & v51) == v37 )
      {
        v4 = v49;
        goto LABEL_43;
      }
      EtwpComputeRegEntryEnableInfo(v31, (__int64)&Source2);
      SchematizedFilterSize = EtwpGetSchematizedFilterSize(a2, *(_WORD *)(v31 + 100));
      v39 = SchematizedFilterSize;
      v40 = 120;
      if ( SchematizedFilterSize )
      {
        v40 = SchematizedFilterSize + 136;
      }
      if ( !v27 )
      {
        goto LABEL_62;
      }
      if ( *(_DWORD *)(v27 + 4) != v40 || RtlCompareMemory((const void *)(v27 + 72), &Source2, 0x20uLL) != 32 )
      {
        break;
      }
LABEL_42:
      v4 = EtwpSendDataBlock(v31, v27, v41);
      v49 = v4;
LABEL_43:
      if ( v28 )
      {
        *(_QWORD *)(*(_QWORD *)(v31 + 32) + 672LL) = 0LL;
        v42 = (struct _LIST_ENTRY *)(*(_QWORD *)(v31 + 32) + 664LL);
        _m_prefetchw(v42);
        Flink = (signed __int64)v42->Flink;
        v44 = (signed __int64)&v42->Flink[-1];
        if ( (unsigned __int64)v42->Flink >> 4 <= 1 )
        {
          v44 = 0LL;
        }
        if ( (Flink & 2) != 0
          || (v45 = v42->Flink,
              v45 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v42, v44, Flink)) )
        {
          ExfReleasePushLock(v42);
        }
        KeAbPostRelease((ULONG_PTR)v42);
        KeLeaveCriticalRegion();
        v28 = 0;
      }
      if ( v26 == (_QWORD *)(a2 + 56) )
      {
        if ( v27 )
        {
          EtwpUnreferenceDataBlock((volatile signed __int32 *)v27);
        }
        v14 = 1;
        goto LABEL_13;
      }
    }
    EtwpUnreferenceDataBlock((volatile signed __int32 *)v27);
LABEL_62:
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v40, 'DwtE');
    v27 = (__int64)Pool2;
    if ( !Pool2 )
    {
      v27 = 0LL;
      v4 = -1073741801;
      v49 = -1073741801;
      goto LABEL_43;
    }
    *((_DWORD *)Pool2 + 2) = 1;
    *(_DWORD *)Pool2 = 3;
    *((_DWORD *)Pool2 + 1) = v40;
    *(_OWORD *)(Pool2 + 40) = *(_OWORD *)(*(_QWORD *)(v31 + 32) + 40LL);
    *(_OWORD *)(Pool2 + 72) = Source2;
    *(_OWORD *)(Pool2 + 88) = v58;
    *((_DWORD *)Pool2 + 28) = *(_BYTE *)(a2 + 91) & 1;
    LOWORD(v50) = *(_WORD *)(a2 + 88);
    WORD1(v50) = *(unsigned __int8 *)(a2 + 90);
    HIDWORD(v50) = *(_DWORD *)(a2 + 80);
    *((_QWORD *)Pool2 + 13) = v50;
    if ( v39 )
    {
      *((_DWORD *)Pool2 + 33) = 0x80000000;
      *((_DWORD *)Pool2 + 32) = v39;
      *((_QWORD *)Pool2 + 15) = 136LL;
      EtwpCopySchematizedFilters(Pool2 + 136, a2, *(_WORD *)(v31 + 100));
      *(_DWORD *)(v27 + 116) = 1;
    }
    else
    {
      *((_DWORD *)Pool2 + 29) = 0;
    }
    goto LABEL_42;
  }
LABEL_13:
  *(_QWORD *)(a2 + 672) = 0LL;
  _m_prefetchw((const void *)(a2 + 664));
  v15 = *(_QWORD *)(a2 + 664);
  v16 = v15 - 16;
  if ( v15 >> 4 <= 1 )
  {
    v16 = 0LL;
  }
  if ( (v15 & 2) != 0
    || (v17 = *(_QWORD *)(a2 + 664),
        v17 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 664), v16, v15)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a2 + 664));
  }
  KeAbPostRelease(a2 + 664);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v14 )
  {
    EtwpUnreferenceGuidEntry((_QWORD *)a2);
  }
  return v4;
}
