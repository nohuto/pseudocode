/*
 * XREFs of CcAllocateInitializeBcb
 * Callers:
 *     CcPinFileData
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CcSetVacbLargeOffset
 *     ExAllocatePoolWithTag
 *     ExDisableResourceBoostLite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

_QWORD *__fastcall CcAllocateInitializeBcb(__int64 a1, __int64 a2, _KLOCK_ENTRY *a3, _DWORD *a4)
{
  _QWORD *result; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  struct _KLOCK_ENTRIES *v13; // r9
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rdi
  _QWORD *v17; // rcx
  __int64 v18; // r10
  _KLOCK_ENTRY_LOCK_STATE v19; // r9
  int v20; // edx
  __int64 v21; // r8
  _KLOCK_ENTRY_LOCK_STATE v22; // rdi
  int v23; // ecx
  int v24; // r11d
  char v25; // cl
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  signed __int64 v30; // r8
  __int64 v31; // rtt
  KSPIN_LOCK *v32; // rdi
  unsigned __int16 *v33; // rax
  __int64 v34; // r15
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v36; // bp
  unsigned __int64 retaddr; // [rsp+68h] [rbp+0h]

  result = ExAllocatePoolWithTag((POOL_TYPE)1536, 0xC0uLL, 'cBcC');
  v9 = result;
  if ( result )
  {
    *(_WORD *)result = 765;
    v10 = result + 9;
    result[1] = a3->LockState.0;
    *((_DWORD *)result + 1) = *a4;
    v11 = *(_QWORD *)a4 + *(_QWORD *)&a3->LockState.0;
    ++*((_DWORD *)v9 + 16);
    v9[4] = v11;
    v9[22] = a1;
    if ( (unsigned __int64)(v9 + 9) < 0xFFFF800000000000uLL || MmDeterminePoolType((unsigned __int64)(v9 + 9)) == 256 )
    {
      ExpTraceLogBadResourceAddress((__int64)(v9 + 9), retaddr);
    }
    memset_0(v9 + 9, 0, 0x68uLL);
    v12 = 0LL;
    v9[10] = v10;
    *v10 = v10;
    v9[13] = 0LL;
    v9[14] = 0LL;
    v9[21] = 0LL;
    if ( (NtGlobalFlag & 0x2000) != 0 )
    {
      v32 = RtlpStackTraceDatabase;
      if ( RtlpStackTraceDatabase )
      {
        v33 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
        v34 = (__int64)v33;
        if ( v33 )
        {
          RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v32, v33);
          v36 = RecordedStackTraceIndex;
          if ( !RecordedStackTraceIndex )
          {
            RtlStdReleaseStackTrace((__int64)v32, v34);
          }
        }
        else
        {
          v36 = 0;
        }
      }
      else
      {
        v36 = 0;
      }
      v12 = v36;
    }
    v9[20] = v12;
    *((_DWORD *)v9 + 39) = -1;
    ExpAddResourceToSystemResourceList((_ERESOURCE *)(v9 + 9));
    __incgsdword(0x9118u);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      PerfLogExecutiveResourceInitialize(0x10008u, (__int64)(v9 + 9), 0, 0);
    }
    v14 = (AutoBoost *)KeAbPreAcquire(a1 + 104, 0LL, 0LL, v13);
    v16 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 104), v14, (struct _KTHREAD *)(a1 + 104));
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v17 = *(_QWORD **)(a2 + 24);
    if ( *v17 != a2 + 16 )
    {
      __fastfail(3u);
    }
    v9[3] = v17;
    v9[2] = a2 + 16;
    *v17 = v9 + 2;
    *(_QWORD *)(a2 + 24) = v9 + 2;
    v18 = *(_QWORD *)(a1 + 32);
    if ( v18 > 0x2000000 && (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
    {
      v19.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)a3->LockState;
      v20 = 0;
      v21 = *(_QWORD *)(a1 + 88);
      v22.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)a3->LockState;
      v23 = 25;
      do
      {
        v24 = v23;
        v23 += 7;
        ++v20;
      }
      while ( v18 > 1LL << v23 );
      do
      {
        v25 = v24;
        v26 = (__int64)v19.LockState >> v24;
        v24 -= 7;
        v21 = *(_QWORD *)(v21 + 8LL * (unsigned int)v26);
        *(_QWORD *)&v19.0 &= (1LL << v25) - 1;
        --v20;
      }
      while ( v20 );
      v27 = (-(__int64)((*(_DWORD *)(a1 + 152) & 0x200) != 0) & 0x400) + 1024;
      ++*(_DWORD *)(v27 + v21);
      if ( !(*(_DWORD *)((-(__int64)((*(_DWORD *)(a1 + 152) & 0x200) != 0) & 0x400) + 1024 + v21) | *(_DWORD *)((-(__int64)((*(_DWORD *)(a1 + 152) & 0x200) != 0) & 0x400) + 1028 + v21)) )
      {
        v28 = (-(__int64)((*(_DWORD *)(a1 + 152) & 0x200) != 0) & 0x400) + 1028;
        ++*(_DWORD *)(v28 + v21);
        CcSetVacbLargeOffset(a1, *(_QWORD *)&v22.0 & 0xFFFFFFFFFE000000uLL, 0xFFFFFFFFFFFFFFFEuLL, 0LL);
      }
    }
    _m_prefetchw((const void *)(a1 + 104));
    v29 = *(_QWORD *)(a1 + 104);
    v30 = v29 - 16;
    if ( v29 >> 4 <= 1 )
    {
      v30 = 0LL;
    }
    if ( (v29 & 2) != 0
      || (v31 = *(_QWORD *)(a1 + 104),
          v31 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v30, v29)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 104));
    }
    KeAbPostRelease(a1 + 104);
    if ( (*(_DWORD *)(a1 + 152) & 2) != 0 )
    {
      ExDisableResourceBoostLite((PERESOURCE)(v9 + 9));
    }
    return v9;
  }
  return result;
}
