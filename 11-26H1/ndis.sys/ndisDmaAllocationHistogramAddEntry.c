/*
 * XREFs of ndisDmaAllocationHistogramAddEntry
 * Callers:
 *     ??1NdisDmaAllocationHistogramStopwatch@@QEAA@XZ
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?IncrementBucket@KHistogram@@AEAAX_K@Z
 *     memset
 *     ndisAllocateHistogramEntry
 */

void __fastcall ndisDmaAllocationHistogramAddEntry(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  void *v5; // rcx
  void **HistogramEntry; // rsi
  __int64 v7; // rdx
  unsigned __int8 v8; // al
  int v9; // eax
  __int64 *v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r9
  signed __int32 v18[8]; // [rsp+0h] [rbp-48h] BYREF
  KLockHolder v19; // [rsp+20h] [rbp-28h] BYREF

  v19.m_Lock = &stru_140124828;
  KeEnterCriticalRegion();
  v19.m_Region.m_Entered = 1;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&stru_140124828, 0);
  v19.m_State = Exclusive;
  if ( !qword_140124EE8 )
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)&stru_140124828, 0);
    KeLeaveCriticalRegion();
    return;
  }
  v4 = 0LL;
  v5 = qword_140124EE8;
  if ( *(void **)qword_140124EE8 != qword_140124EE8 )
  {
    HistogramEntry = (void **)(*(_QWORD *)qword_140124EE8 - 16LL);
    if ( !*((_DWORD *)qword_140124EE8 + 5) )
    {
      goto LABEL_12;
    }
    if ( (unsigned __int64)*HistogramEntry + 600000000 >= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      v7 = 0LL;
      while ( 1 )
      {
        v8 = *(_BYTE *)(a2 + v7++);
        if ( v8 != *((_BYTE *)HistogramEntry + v7 + 7) )
        {
          break;
        }
        if ( v7 == 6 )
        {
          v9 = 0;
          goto LABEL_11;
        }
      }
      v9 = v8 < *((_BYTE *)HistogramEntry + v7 + 7) ? -1 : 1;
LABEL_11:
      if ( !v9 )
      {
LABEL_12:
        if ( *(_QWORD *)qword_140124EE8 != 16LL )
        {
          goto LABEL_23;
        }
      }
    }
  }
  if ( *((_DWORD *)qword_140124EE8 + 4) > *((_DWORD *)qword_140124EE8 + 6) )
  {
    v11 = *((_QWORD *)qword_140124EE8 + 1);
    if ( *(void **)v11 != qword_140124EE8 )
    {
      goto LABEL_28;
    }
    v12 = *(_QWORD **)(v11 + 8);
    if ( *v12 != v11 )
    {
      goto LABEL_28;
    }
    *((_QWORD *)qword_140124EE8 + 1) = v12;
    HistogramEntry = (void **)(v11 - 16);
    *v12 = v5;
    memset((char *)HistogramEntry[4] + 20, 0, 2LL * *((unsigned int *)HistogramEntry[4] + 4));
    _InterlockedOr(v18, 0);
    v10 = (__int64 *)qword_140124EE8;
LABEL_21:
    *HistogramEntry = *(void **)&SharedUserData.InterruptTime.LowPart;
    *((_DWORD *)HistogramEntry + 2) = *(_DWORD *)a2;
    *((_WORD *)HistogramEntry + 6) = *(_WORD *)(a2 + 4);
    v13 = HistogramEntry + 2;
    v14 = *v10;
    if ( *(__int64 **)(*v10 + 8) == v10 )
    {
      *v13 = v14;
      HistogramEntry[3] = v10;
      *(_QWORD *)(v14 + 8) = v13;
      *v10 = (__int64)v13;
LABEL_23:
      v15 = HistogramEntry[4];
      if ( a1 >= *v15 )
      {
        v16 = a1 - *v15;
        v17 = v15[1];
        if ( v16 < v17 * (*((_DWORD *)v15 + 4) - (unsigned int)(*v15 != 0LL) - 1) )
        {
          v4 = v16 / v17 + (*v15 != 0LL);
        }
        else
        {
          v4 = (unsigned int)(*((_DWORD *)v15 + 4) - 1);
        }
      }
      KHistogram::IncrementBucket((KHistogram *)v15, v4);
      goto LABEL_16;
    }
LABEL_28:
    __fastfail(3u);
  }
  HistogramEntry = ndisAllocateHistogramEntry();
  if ( HistogramEntry )
  {
    v10 = (__int64 *)qword_140124EE8;
    ++*((_DWORD *)qword_140124EE8 + 4);
    goto LABEL_21;
  }
  _InterlockedIncrement64(&qword_140124FA8);
LABEL_16:
  KLockHolder::~KLockHolder(&v19);
}
