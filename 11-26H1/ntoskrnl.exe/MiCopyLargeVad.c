/*
 * XREFs of MiCopyLargeVad
 * Callers:
 *     MiMapChildLargePageVads
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExLockUserBuffer
 *     ExUnlockUserBuffer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiLocateLockedVadEvent
 *     MiMapUserLargePages
 *     MiReadVadFlags
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiCopyLargeVad(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  int v3; // r12d
  unsigned __int16 v6; // dx
  _KPROCESS *v7; // r9
  unsigned __int64 LockedVadEvent; // rax
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rsi
  int v14; // ebx
  int v16; // r13d
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rsi
  size_t v20; // rdi
  volatile void *v21; // rcx
  struct _MDL *v22; // r15
  char v23; // al
  volatile void *v24; // [rsp+30h] [rbp-39h] BYREF
  PVOID v25; // [rsp+38h] [rbp-31h] BYREF
  PVOID P; // [rsp+40h] [rbp-29h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-21h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+50h] [rbp-19h]
  _OWORD v29[3]; // [rsp+58h] [rbp-11h] BYREF

  v3 = 0;
  BugCheckParameter1 = a1;
  Source = 0LL;
  P = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  memset(v29, 0, sizeof(v29));
  if ( MiLocateLockedVadEvent(a3, 0x10u) )
  {
    LockedVadEvent = MiLocateLockedVadEvent(a2, v6);
    *(_BYTE *)(v9 + 24) = *(_BYTE *)(LockedVadEvent + 24);
    *(_QWORD *)(v9 + 32) = *(_QWORD *)(LockedVadEvent + 32);
  }
  KiStackAttachProcess(v7, 0, (__int64)v29);
  v11 = (AutoBoost *)KeAbPreAcquire(a3 + 40, 0LL, 0LL, v10);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 40), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a3 + 40), v11, (struct _KTHREAD *)(a3 + 40));
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = MiMapUserLargePages(a3, 0, 0, 0LL);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a3 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a3 + 40));
  }
  KeAbPostRelease(a3 + 40);
  KiUnstackDetachProcess((__int64)v29, 0);
  if ( v14 < 0 )
  {
    return (unsigned int)v14;
  }
  v16 = MiReadVadFlags(a3) & 0x80;
  v17 = 4292870144LL;
  v18 = (*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32)) << 12;
  v19 = (((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32))
        - (*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32))) << 12)
      + 4096;
  if ( ((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32))
      - (*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32))) << 12 != -4096LL )
  {
    do
    {
      v20 = v17;
      if ( v19 <= v17 )
      {
        v20 = v19;
      }
      v3 = ExLockUserBuffer(v18, v20, 1, 0, &Source, (struct _MDL **)&P);
      if ( v3 < 0 )
      {
        goto LABEL_17;
      }
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v29);
      v21 = (volatile void *)v18;
      if ( v16 )
      {
        v22 = 0LL;
        v24 = (volatile void *)v18;
        v25 = 0LL;
        v23 = 1;
      }
      else
      {
        v3 = ExLockUserBuffer(v18, v20, 1, 1, &v24, (struct _MDL **)&v25);
        if ( v3 < 0 )
        {
          KiUnstackDetachProcess((__int64)v29, 0);
          ExUnlockUserBuffer((struct _MDL *)P);
LABEL_17:
          v17 = (v20 >> 1) & 0x7FFFFFFFFFE00000LL;
          if ( !v17 )
          {
            return (unsigned int)v3;
          }
          continue;
        }
        v22 = (struct _MDL *)v25;
        v23 = 0;
        v21 = v24;
      }
      if ( v23 )
      {
        RtlCopyToUser(v21, Source, v20);
      }
      else
      {
        RtlCopyVolatileMemory(v21, Source, v20);
      }
      if ( !v16 )
      {
        ExUnlockUserBuffer(v22);
      }
      KiUnstackDetachProcess((__int64)v29, 0);
      ExUnlockUserBuffer((struct _MDL *)P);
      v19 -= v20;
      v18 += v20;
    }
    while ( v19 );
  }
  return (unsigned int)v3;
}
