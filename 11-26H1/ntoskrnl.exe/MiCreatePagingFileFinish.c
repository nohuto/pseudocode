/*
 * XREFs of MiCreatePagingFileFinish
 * Callers:
 *     MiCreatePagingFileMap
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiInitializePrototypePtes
 *     MiLogSectionCreate
 *     MiSimpleUnlinkPageEx
 *     MiUpdateControlAreaCommitCount
 *     MiUpdateLargePageSectionPfns
 *     MiUpdateSystemProtoPtesTree
 *     MiWriteControlAreaFlags2
 */

_QWORD *__fastcall MiCreatePagingFileFinish(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 v2; // r15
  __int64 v4; // rbx
  int v5; // r12d
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 v7; // r13
  struct _KTHREAD *v8; // rbx
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbp
  bool v12; // zf
  __int64 v13; // rdi
  _QWORD *result; // rax
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r13
  __int64 i; // rcx
  __int64 v20; // r12
  _QWORD *v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rbx
  ULONG_PTR v24; // [rsp+70h] [rbp+8h]
  unsigned int v25; // [rsp+78h] [rbp+10h]
  __int64 v26; // [rsp+78h] [rbp+10h]
  __int64 v27; // [rsp+80h] [rbp+18h]
  __int64 v28; // [rsp+88h] [rbp+20h]

  v1 = a1[18];
  v2 = *a1;
  v28 = v1;
  v4 = *(_QWORD *)v1;
  v5 = *(_DWORD *)(*a1 + 16LL);
  v27 = *(_QWORD *)v1;
  if ( (v5 & 0x8000000) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = a1[1];
    v25 = *(_DWORD *)(v1 + 96);
    --CurrentThread->SpecialApcDisable;
    v8 = (struct _KTHREAD *)(v4 + 40);
    v9 = (AutoBoost *)KeAbPreAcquire(v8, 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64(&v8->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v8, v9, v8);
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
    MiUpdateControlAreaCommitCount(v1, v7);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v8->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&v8->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v13 = v1 + 128;
    if ( v5 < 0 )
    {
      v4 = v27;
      *(_WORD *)(v27 + 12) |= 0x400u;
      MiWriteControlAreaFlags2(v1, 0x10000, 0x10000, 0);
      v15 = 0LL;
      if ( v25 )
      {
        v16 = v25;
        do
        {
          v24 = *(_QWORD *)(v13 + 8);
          *(_DWORD *)(v13 + 48) = *(_DWORD *)(v13 + 48) & 0x3FFFFFFF | 0x40000000;
          v17 = a1[15];
          if ( v17 )
          {
            a1[15] = v17 - 1;
            *(_DWORD *)(v13 + 48) = *(_DWORD *)(v13 + 48) & 0x3FFFFFFF | 0x80000000;
          }
          MiUpdateSystemProtoPtesTree((_QWORD *)(v13 + 56), 1);
          v18 = 0LL;
          v26 = 0LL;
          if ( *(_DWORD *)(v13 + 44) )
          {
            do
            {
              for ( i = 0LL; ; i = (unsigned int)(i + 1) )
              {
                v20 = (unsigned int)i;
                if ( (unsigned int)i >= 4 )
                {
                  break;
                }
                v21 = &a1[3 * i];
                v22 = v21[3];
                if ( v22 != 0x3FFFFFFFFFLL )
                {
                  MiSimpleUnlinkPageEx((__int64)(v21 + 3), v21[3]);
                  v18 = 48 * v22 - 0x220000000000LL;
                  break;
                }
              }
              v23 = MiPageSizes[v20];
              MiUpdateLargePageSectionPfns(v18, v24, *(_DWORD *)(v2 + 32));
              v24 += 8 * v23;
              v26 += v23;
            }
            while ( v26 != *(_DWORD *)(v13 + 44) );
          }
          ++v15;
          v13 += 88LL;
        }
        while ( v15 < v16 );
        v1 = v28;
        v4 = v27;
      }
    }
    else
    {
      MiInitializePrototypePtes(*(_QWORD **)(v1 + 136), v7, v1 + 128, 1);
      MiUpdateSystemProtoPtesTree((_QWORD *)(v1 + 184), 1);
      v4 = v27;
    }
  }
  *(_QWORD *)(v2 + 64) = v1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1[2] + 2128LL)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_DWORD *)v2 |= 4u;
  result = (_QWORD *)_InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 24), -1LL, -1LL);
  *(_QWORD *)(v2 + 128) = result;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x400001) != 0 )
  {
    return MiLogSectionCreate((__int64 *)v1, 1);
  }
  return result;
}
