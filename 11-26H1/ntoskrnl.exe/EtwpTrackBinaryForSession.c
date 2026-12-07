/*
 * XREFs of EtwpTrackBinaryForSession
 * Callers:
 *     EtwpProviderArrivalCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     RtlCompareMemory
 */

__int64 __fastcall EtwpTrackBinaryForSession(__int64 a1, const void **a2, _QWORD *a3)
{
  unsigned __int64 *v3; // rsi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  _DWORD *v11; // r14
  _DWORD *i; // rbx
  __int64 v13; // rdi
  unsigned int v14; // r9d
  unsigned int j; // edx
  __int64 v16; // r8
  __int64 v17; // rcx
  char *v18; // rax
  char *v19; // rdi
  __int64 v20; // rax
  char *Pool2; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax

  v3 = (unsigned __int64 *)(a1 + 688);
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 688), 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v7, (struct _KTHREAD *)v3);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( *(_DWORD *)(a1 + 324) + (unsigned int)*(unsigned __int16 *)a2 <= *(_DWORD *)(a1 + 4) )
  {
    v11 = (_DWORD *)(a1 + 1304);
    for ( i = *(_DWORD **)(a1 + 1304); ; i = *(_DWORD **)i )
    {
      v13 = *(unsigned __int16 *)a2;
      if ( i == v11 )
      {
        break;
      }
      if ( i[4] == v13 + 2 && RtlCompareMemory(&i[4 * i[5] + 7], a2[1], *(unsigned __int16 *)a2) == v13 )
      {
        v14 = i[5];
        for ( j = 0; j < v14; ++j )
        {
          v16 = 4LL * j;
          v17 = *a3 - *(_QWORD *)&i[v16 + 7];
          if ( *a3 == *(_QWORD *)&i[v16 + 7] )
          {
            v17 = a3[1] - *(_QWORD *)&i[v16 + 9];
          }
          if ( !v17 )
          {
            goto LABEL_7;
          }
        }
        if ( v14 < 0x10 )
        {
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, i[4] + 16 * (v14 + 3), 'bwtE');
          v19 = Pool2;
          if ( Pool2 )
          {
            memmove(Pool2 + 28, i + 7, 16LL * (unsigned int)i[5]);
            *(_OWORD *)&v19[16 * i[5] + 28] = *(_OWORD *)a3;
            v22 = (unsigned int)(i[5] + 1);
            *((_DWORD *)v19 + 5) = v22;
            *((_DWORD *)v19 + 6) = i[6] + 1;
            *((_DWORD *)v19 + 4) = i[4];
            memmove(&v19[16 * v22 + 28], &i[4 * i[5] + 7], (unsigned int)i[4]);
            v23 = *(_QWORD *)i;
            if ( *(_DWORD **)(*(_QWORD *)i + 8LL) != i )
            {
              goto LABEL_25;
            }
            v24 = (_QWORD *)*((_QWORD *)i + 1);
            if ( (_DWORD *)*v24 != i )
            {
              goto LABEL_25;
            }
            *v24 = v23;
            *(_QWORD *)(v23 + 8) = v24;
            ExFreePoolWithTag(i, 0);
LABEL_24:
            v20 = *(_QWORD *)v11;
            if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11 )
            {
LABEL_25:
              __fastfail(3u);
            }
            *(_QWORD *)v19 = v20;
            *((_QWORD *)v19 + 1) = v11;
            *(_QWORD *)(v20 + 8) = v19;
            *(_QWORD *)v11 = v19;
            _InterlockedOr((volatile signed __int32 *)(a1 + 824), 0xC0u);
          }
        }
        goto LABEL_7;
      }
    }
    v18 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v13 + 50, 'bwtE');
    v19 = v18;
    if ( v18 )
    {
      *((_DWORD *)v18 + 5) = 1;
      *((_DWORD *)v18 + 6) = 1;
      *(_OWORD *)(v18 + 28) = *(_OWORD *)a3;
      *((_DWORD *)v18 + 4) = *(unsigned __int16 *)a2 + 2;
      memmove(v18 + 44, a2[1], *(unsigned __int16 *)a2);
      *(_WORD *)&v19[2 * ((unsigned __int64)*(unsigned __int16 *)a2 >> 1) + 44] = 0;
      *(_DWORD *)(a1 + 324) += *((_DWORD *)v19 + 4) + 16;
      goto LABEL_24;
    }
  }
LABEL_7:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  return KeAbPostRelease((ULONG_PTR)v3);
}
