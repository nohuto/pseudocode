/*
 * XREFs of EtwpGetPrivateSessionTraceHandle
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCheckCurrentUserProcessAccess
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PidNodeCompare
 *     PsGetCurrentServerSiloGlobals
 *     PsLookupProcessByProcessId
 *     RtlRandomEx
 */

__int64 __fastcall EtwpGetPrivateSessionTraceHandle(__int64 a1, unsigned int a2, _WORD *a3)
{
  __int64 v5; // r13
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v7; // r9
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  __int64 i; // rbx
  __int16 v12; // ax
  __int16 v13; // bp
  __int64 j; // rsi
  bool v15; // zf
  __int64 v16; // rbx
  int v17; // edi
  int v18; // eax
  __int64 v19; // rax
  __int64 **v20; // rbx
  __int64 *k; // rcx
  unsigned __int64 v22; // rax
  signed __int64 v23; // r8
  __int64 v24; // rtt
  PEPROCESS Process[9]; // [rsp+20h] [rbp-48h] BYREF
  char v28; // [rsp+88h] [rbp+20h]

  Process[0] = 0LL;
  v28 = 0;
  v5 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire(v5 + 4368, 0LL, 0LL, v7);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 4368), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 4368), v8, (struct _KTHREAD *)(v5 + 4368));
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    if ( PsLookupProcessByProcessId((HANDLE)*(unsigned int *)(a1 + 8 * i), Process) )
    {
      *(_DWORD *)(a1 + 8 * i) = 0;
    }
    else
    {
      if ( (unsigned int)EtwpCheckCurrentUserProcessAccess((__int64)Process[0]) )
      {
        *(_DWORD *)(a1 + 8 * i) = 0;
      }
      ObfDereferenceObjectWithTag(Process[0], 'tlfD');
    }
  }
  do
  {
LABEL_14:
    v12 = RtlRandomEx((PULONG)Process);
    v13 = v12 & 0x7FFF;
  }
  while ( (v12 & 0x7FC0) == 0 );
  for ( j = 0LL; (unsigned int)j < a2; j = (unsigned int)(j + 1) )
  {
    if ( *(_DWORD *)(a1 + 8 * j) )
    {
      v15 = (*(_BYTE *)(v5 + 4360) & 1) == 0;
      LODWORD(Process[0]) = *(_DWORD *)(a1 + 8 * j);
      if ( v15 )
      {
        v16 = *(_QWORD *)(v5 + 4352);
      }
      else
      {
        v16 = *(_QWORD *)(v5 + 4352);
        if ( v16 )
        {
          v16 ^= v5 + 4352;
        }
      }
      v17 = *(_BYTE *)(v5 + 4360) & 1;
      if ( v16 )
      {
        do
        {
          v18 = PidNodeCompare((unsigned int *)Process, v16);
          if ( v18 >= 0 )
          {
            if ( v18 <= 0 )
            {
              break;
            }
            v19 = *(_QWORD *)(v16 + 8);
          }
          else
          {
            v19 = *(_QWORD *)v16;
          }
          if ( v17 && v19 )
          {
            v16 ^= v19;
          }
          else
          {
            v16 = v19;
          }
        }
        while ( v16 );
        if ( v16 )
        {
          v20 = (__int64 **)(v16 + 32);
          for ( k = *v20; k != (__int64 *)v20; k = (__int64 *)*k )
          {
            if ( *((_WORD *)k + 9) == v13 )
            {
              goto LABEL_14;
            }
            if ( *((_WORD *)k + 8) == *(_WORD *)(a1 + 8 * j + 4) )
            {
              if ( *((_WORD *)k + 10) != *(_WORD *)(a1 + 8 * j + 6) )
              {
                break;
              }
              *((_WORD *)k + 9) = v13;
              v28 = 1;
            }
          }
        }
      }
    }
  }
  _m_prefetchw((const void *)(v5 + 4368));
  v22 = *(_QWORD *)(v5 + 4368);
  v23 = v22 - 16;
  if ( v22 >> 4 <= 1 )
  {
    v23 = 0LL;
  }
  if ( (v22 & 2) != 0
    || (v24 = *(_QWORD *)(v5 + 4368),
        v24 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 4368), v23, v22)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(v5 + 4368));
  }
  KeAbPostRelease(v5 + 4368);
  KeLeaveCriticalRegion();
  if ( !v28 )
  {
    return 3221226021LL;
  }
  *a3 = v13;
  return 0LL;
}
