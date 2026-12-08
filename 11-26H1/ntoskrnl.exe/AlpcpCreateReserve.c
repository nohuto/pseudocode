/*
 * XREFs of AlpcpCreateReserve
 * Callers:
 *     NtAlpcCreateResourceReserve
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcAddHandleTableEntry
 *     AlpcpAllocateMessage
 *     AlpcpCaptureMessageData
 *     AlpcpDereferenceBlobEx
 *     AlpcpEndInitialization
 *     AlpcpInsertResourcePort
 *     AlpcpReferenceBlob
 *     AlpcpReleasePagedPoolQuota
 *     AlpcpStartInitialization
 *     AlpcpUnlockMessage
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfReferenceObjectWithTag
 *     PsChargeProcessPagedPoolQuota
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpCreateReserve(unsigned __int64 *SiloContext, unsigned __int64 a2, _QWORD *a3)
{
  char *Pool2; // rax
  char *v7; // rdi
  _OWORD *v8; // rsi
  _KPROCESS *Process; // r14
  unsigned __int64 v10; // rax
  __int64 v11; // rtt
  int Message; // ebp
  ULONG_PTR v13; // rbx
  int v14; // eax
  struct _KLOCK_ENTRIES *v15; // r9
  volatile signed __int64 *v16; // rbx
  void *v17; // rdx
  AutoBoost *v18; // rbp
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp+10h] BYREF

  BugCheckParameter2 = 0LL;
  if ( a2 > 0xFFD7 )
  {
    return 2147483653LL;
  }
  if ( a2 >= 0x28 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, 'rRlA');
    v7 = Pool2;
    if ( Pool2 )
    {
      *((_WORD *)Pool2 + 8) = 1792;
      v8 = Pool2 + 48;
      *(_DWORD *)(Pool2 + 18) = 0;
      *((_WORD *)Pool2 + 11) = 0;
      *((_QWORD *)Pool2 + 5) = 0LL;
      *((_QWORD *)Pool2 + 4) = 0LL;
      *((_QWORD *)Pool2 + 1) = Pool2;
      *(_QWORD *)Pool2 = Pool2;
      Pool2[16] &= ~2u;
      *((_QWORD *)Pool2 + 3) = 1LL;
      if ( Pool2 != (char *)-48LL )
      {
        *v8 = 0LL;
        *((_OWORD *)Pool2 + 4) = 0LL;
        *((_OWORD *)Pool2 + 5) = 0LL;
        Process = KeGetCurrentThread()->ApcState.Process;
        _m_prefetchw(&Process[3].ProcessLock);
        while ( 1 )
        {
          v10 = *(_QWORD *)&Process[3].ProcessLock;
          if ( v10 < 0x318 )
          {
            break;
          }
          v11 = *(_QWORD *)&Process[3].ProcessLock;
          if ( v11 == _InterlockedCompareExchange64((volatile signed __int64 *)&Process[3].ProcessLock, v10 - 792, v10) )
          {
            goto LABEL_10;
          }
        }
        Message = PsChargeProcessPagedPoolQuota((__int64)Process, 0x318uLL);
        if ( Message >= 0 )
        {
LABEL_10:
          Message = AlpcpAllocateMessage((__int64 *)&BugCheckParameter2, a2, 1);
          if ( Message < 0 )
          {
            AlpcpReleasePagedPoolQuota((ULONG_PTR)Process, 0x318uLL);
          }
          else
          {
            ObfReferenceObjectWithTag(Process, 'cplA');
            v13 = BugCheckParameter2;
            *(_QWORD *)(BugCheckParameter2 + 48) = Process;
            *((_QWORD *)v7 + 9) = v13;
            *((_QWORD *)v7 + 10) = a2;
            *(_QWORD *)(v13 + 96) = v8;
            v14 = AlpcpCaptureMessageData(*((_QWORD *)v7 + 9), a2, 0LL, 0);
            *((_DWORD *)v7 + 22) = 1;
            Message = v14;
            AlpcpReferenceBlob((ULONG_PTR)v8);
            AlpcpUnlockMessage(v13);
            if ( Message >= 0 )
            {
              v16 = (volatile signed __int64 *)(SiloContext + 44);
              v18 = (AutoBoost *)KeAbPreAcquire((__int64)(SiloContext + 44), 0LL, 0LL, v15);
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)SiloContext + 44, 17LL, 0LL) )
              {
                ExfAcquirePushLockSharedEx(SiloContext + 44, 0, v18, (struct _KLOCK_ENTRIES *)(SiloContext + 44));
              }
              if ( v18 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v18, v17);
                }
                else
                {
                  *((_BYTE *)v18 + 10) = 1;
                }
              }
              if ( (SiloContext[52] & 0x20) != 0 )
              {
                if ( _InterlockedCompareExchange64(v16, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared(SiloContext + 44);
                }
                KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
                Message = -1073741769;
                goto LABEL_23;
              }
              AlpcpReferenceBlob((ULONG_PTR)v8);
              AlpcpStartInitialization((__int64)v8);
              v19 = SiloContext[2] + 40;
              BugCheckParameter2 = (ULONG_PTR)v8;
              *((_QWORD *)v7 + 7) = v19;
              v20 = AlpcAddHandleTableEntry(SiloContext[2] + 40, &BugCheckParameter2);
              *((_QWORD *)v7 + 8) = v20;
              if ( v20 != -1 )
              {
                *(_QWORD *)v8 = SiloContext;
                PsReferenceSiloContext(SiloContext);
                AlpcpInsertResourcePort((__int64)SiloContext, (__int64)v8);
                if ( _InterlockedCompareExchange64(v16, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared(SiloContext + 44);
                }
                KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
                *a3 = *((_QWORD *)v7 + 8);
                AlpcpEndInitialization((__int64)v8);
                Message = 0;
                goto LABEL_23;
              }
              if ( _InterlockedCompareExchange64(v16, 0LL, 17LL) != 17 )
              {
                ExfReleasePushLockShared(SiloContext + 44);
              }
              KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
              *((_QWORD *)v7 + 7) = 0LL;
              AlpcpEndInitialization((__int64)v8);
              AlpcpDereferenceBlobEx((ULONG_PTR)v8, 2);
              return 3221225626LL;
            }
          }
        }
LABEL_23:
        AlpcpDereferenceBlobEx((ULONG_PTR)v8, 1);
        return (unsigned int)Message;
      }
    }
    return 3221225626LL;
  }
  return 3221225485LL;
}
