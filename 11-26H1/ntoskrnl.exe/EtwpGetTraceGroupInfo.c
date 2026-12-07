/*
 * XREFs of EtwpGetTraceGroupInfo
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpFindGuidEntryByGuid
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     qsort
 */

__int64 __fastcall EtwpGetTraceGroupInfo(__int64 a1, _DWORD *a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int v4; // r12d
  unsigned int v7; // r15d
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rax
  void *v11; // rdx
  struct _KLOCK_ENTRIES *v12; // r9
  AutoBoost *v13; // rbx
  _OWORD *v14; // rax
  _QWORD *v15; // rbx
  unsigned int v16; // edi
  _OWORD *v17; // r14
  unsigned int v18; // eax
  struct _KTHREAD *v19; // rax
  unsigned __int64 *v20; // rsi
  AutoBoost *v21; // rax
  void *v22; // rdx
  AutoBoost *v23; // rbp
  signed __int64 *v24; // rsi
  signed __int64 v25; // rax
  signed __int64 v26; // r8
  signed __int64 v27; // rtt
  unsigned int v28; // ebx
  volatile signed __int64 *v29; // rsi
  signed __int64 v30; // rax
  signed __int64 v31; // r8
  __int64 v32; // rtt
  int v34; // r8d
  _DWORD *v35; // r14
  _QWORD *v36; // rsi
  _QWORD *v37; // rcx
  unsigned int i; // edx
  __int64 v39; // rax
  _QWORD *BugCheckParameter2; // [rsp+20h] [rbp-48h]

  v4 = *a4;
  BugCheckParameter2 = EtwpFindGuidEntryByGuid(a1, a2, 2u);
  if ( !BugCheckParameter2 )
  {
    return 3221226133LL;
  }
  v7 = 0;
  memset_0(a3, 0, *a4);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)(BugCheckParameter2 + 83), 0LL, 0LL, v9);
  v13 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2 + 166, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(BugCheckParameter2 + 83, v10, (struct _KTHREAD *)(BugCheckParameter2 + 83));
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v11);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  BugCheckParameter2[84] = KeGetCurrentThread();
  if ( v4 >= 4 )
  {
    *a3 = 16;
  }
  v14 = a3 + 1;
  if ( v4 >= 0x24 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 8);
    *(_OWORD *)(a3 + 5) = *((_OWORD *)BugCheckParameter2 + 9);
    v14 = a3 + 9;
  }
  if ( v4 >= 0x44 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 10);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 11);
    v14 += 2;
  }
  if ( v4 >= 0x64 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 12);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 13);
    v14 += 2;
  }
  if ( v4 >= 0x84 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 14);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 15);
    v14 += 2;
  }
  if ( v4 >= 0xA4 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 16);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 17);
    v14 += 2;
  }
  if ( v4 >= 0xC4 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 18);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 19);
    v14 += 2;
  }
  if ( v4 >= 0xE4 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 20);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 21);
    v14 += 2;
  }
  if ( v4 >= 0x104 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 22);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 23);
    v14 += 2;
  }
  if ( v4 >= 0x124 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 24);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 25);
    v14 += 2;
  }
  if ( v4 >= 0x144 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 26);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 27);
    v14 += 2;
  }
  if ( v4 >= 0x164 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 28);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 29);
    v14 += 2;
  }
  if ( v4 >= 0x184 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 30);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 31);
    v14 += 2;
  }
  if ( v4 >= 0x1A4 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 32);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 33);
    v14 += 2;
  }
  if ( v4 >= 0x1C4 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 34);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 35);
    v14 += 2;
  }
  if ( v4 >= 0x1E4 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 36);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 37);
    v14 += 2;
  }
  if ( v4 >= 0x204 )
  {
    *v14 = *((_OWORD *)BugCheckParameter2 + 38);
    v14[1] = *((_OWORD *)BugCheckParameter2 + 39);
  }
  v15 = (_QWORD *)BugCheckParameter2[7];
  v16 = 520;
  v17 = a3 + 130;
  while ( v15 != BugCheckParameter2 + 7 )
  {
    v18 = v16 + 16;
    if ( v16 + 16 < v16 )
    {
      v16 = -1;
      v28 = -2147483643;
      goto LABEL_57;
    }
    ++v7;
    v16 += 16;
    if ( v18 <= v4 )
    {
      v19 = KeGetCurrentThread();
      --v19->KernelApcDisable;
      v20 = (unsigned __int64 *)(v15[2] + 664LL);
      v21 = (AutoBoost *)KeAbPreAcquire((__int64)v20, 0LL, 0LL, v12);
      v23 = v21;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v20, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v20, v21, (struct _KTHREAD *)v20);
      }
      if ( v23 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v23, v22);
        }
        else
        {
          *((_BYTE *)v23 + 10) = 1;
        }
      }
      *(_QWORD *)(v15[2] + 672LL) = KeGetCurrentThread();
      *v17 = *(_OWORD *)(v15[2] + 40LL);
      *(_QWORD *)(v15[2] + 672LL) = 0LL;
      v24 = (signed __int64 *)(v15[2] + 664LL);
      _m_prefetchw(v24);
      v25 = *v24;
      v26 = *v24 - 16;
      if ( (unsigned __int64)*v24 >> 4 <= 1 )
      {
        v26 = 0LL;
      }
      if ( (v25 & 2) != 0 || (v27 = *v24, v27 != _InterlockedCompareExchange64(v24, v26, v25)) )
      {
        ExfReleasePushLock(v24);
      }
      KeAbPostRelease((ULONG_PTR)v24);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      ++v17;
    }
    v15 = (_QWORD *)*v15;
  }
  if ( v16 > v4 )
  {
    v28 = -1073741789;
    goto LABEL_57;
  }
  v28 = 0;
  if ( v7 == 1 )
  {
    v34 = 1;
  }
  else
  {
    v34 = 0;
    if ( v7 > 1 )
    {
      v35 = a3;
      v36 = a3 + 130;
      qsort(a3 + 130, v7, 0x10uLL, EtwpCompareGuid);
      v34 = 1;
      v37 = a3 + 134;
      for ( i = 1; i < v7; ++i )
      {
        v39 = *v37 - *v36;
        if ( *v37 == *v36 )
        {
          v39 = v37[1] - v36[1];
        }
        if ( v39 )
        {
          v36 += 2;
          if ( v36 != v37 )
          {
            *(_OWORD *)v36 = *(_OWORD *)v37;
          }
          ++v34;
        }
        v37 += 2;
      }
      goto LABEL_72;
    }
  }
  v35 = a3;
LABEL_72:
  v35[129] = v34;
LABEL_57:
  BugCheckParameter2[84] = 0LL;
  v29 = BugCheckParameter2 + 83;
  _m_prefetchw(BugCheckParameter2 + 83);
  v30 = *v29;
  v31 = *v29 - 16;
  if ( (unsigned __int64)*v29 >> 4 <= 1 )
  {
    v31 = 0LL;
  }
  if ( (v30 & 2) != 0 || (v32 = BugCheckParameter2[83], v32 != _InterlockedCompareExchange64(v29, v31, v30)) )
  {
    ExfReleasePushLock(BugCheckParameter2 + 83);
  }
  KeAbPostRelease((ULONG_PTR)(BugCheckParameter2 + 83));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  EtwpUnreferenceGuidEntry(BugCheckParameter2);
  *a4 = v16;
  return v28;
}
