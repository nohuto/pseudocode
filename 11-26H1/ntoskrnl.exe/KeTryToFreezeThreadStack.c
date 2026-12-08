/*
 * XREFs of KeTryToFreezeThreadStack
 * Callers:
 *     MiTradeIsolatedThreadStackPage
 * Callees:
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiIsKernelStackSwappable
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KeTryToFreezeThreadStack(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  struct _KPRCB *v5; // rsi
  volatile __int64 *v6; // r14
  int v7; // ebx
  unsigned __int64 v8; // rcx
  char v9; // al
  __int64 v10; // r15
  __int64 v11; // r15
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  struct _KLOCK_ENTRY *v15; // rdx
  __int64 v16; // rcx
  volatile __int64 *v17; // rcx
  unsigned __int8 v18; // al
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  char result; // al
  __int128 v26; // [rsp+20h] [rbp-38h] BYREF
  __int128 v27; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int64 *v28; // [rsp+40h] [rbp-18h]
  _KSCHEDULING_GROUP_POLICY v29; // [rsp+A0h] [rbp+48h] BYREF

  v28 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( *(_UNKNOWN **)(a1 + 544) == &unk_140FCAF40 )
  {
    return 0;
  }
  v29.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v29);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = *(unsigned __int8 *)(a1 + 388);
        v5 = 0LL;
        v6 = 0LL;
        v7 = v4;
        v8 = (unsigned int)(v4 - 1);
        if ( v4 == 1 )
        {
          break;
        }
        if ( v4 == 2 )
        {
LABEL_13:
          v10 = *(unsigned int *)(a1 + 536);
          if ( (int)v10 >= 0 )
          {
            v5 = (struct _KPRCB *)KiProcessorBlock[v10];
            KiAcquirePrcbLocksForIsolationUnit(v5, 0, (_QWORD *)&v26 + 1);
            if ( (_KTHREAD *)a1 == v5->CurrentThread )
            {
              goto LABEL_43;
            }
            if ( *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == (_DWORD)v10 )
            {
              __fastfail(0x4Au);
            }
            goto LABEL_42;
          }
        }
        else
        {
          v8 = (unsigned int)(v4 - 3);
          if ( v4 != 3 )
          {
            if ( v4 != 5 )
            {
              goto LABEL_43;
            }
            v9 = *(_BYTE *)(a1 + 112) & 7;
            if ( v9 == 1 || (unsigned __int8)(v9 - 3) <= 3u )
            {
              goto LABEL_43;
            }
            v7 = 2;
            goto LABEL_13;
          }
          v11 = *(unsigned int *)(a1 + 536);
          if ( (int)v11 >= 0 )
          {
            v5 = (struct _KPRCB *)KiProcessorBlock[v11];
            KiAcquirePrcbLocksForIsolationUnit(v5, 0, (_QWORD *)&v26 + 1);
            if ( (_KTHREAD *)a1 == v5->NextThread )
            {
              goto LABEL_43;
            }
            if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v11 )
            {
              __fastfail(0x1Eu);
            }
            goto LABEL_42;
          }
        }
      }
      v12 = *(unsigned int *)(a1 + 536);
      if ( (int)v12 < 0 )
      {
        break;
      }
      v5 = (struct _KPRCB *)KiProcessorBlock[v12];
      KiAcquirePrcbLocksForIsolationUnit(v5, 0, (_QWORD *)&v26 + 1);
      if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v12 )
      {
        goto LABEL_43;
      }
LABEL_42:
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v26 + 1);
    }
    v13 = (unsigned int)v12;
    LODWORD(v13) = v12 & 0x7FFFFFFF;
    v14 = KiProcessorBlock[v13];
    v6 = *(volatile __int64 **)(v14 + 36616);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      v28 = *(volatile signed __int64 **)(v14 + 36616);
      *((_QWORD *)&v27 + 1) = 0LL;
      v15 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v6, (__int64)&v27 + 8);
      if ( v15 )
      {
        KxWaitForLockOwnerShip((__int64)&v27 + 8, v15);
      }
    }
    else
    {
      v29.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v29);
        }
        while ( *v6 );
      }
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v12 )
    {
      break;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v27 + 8);
      v16 = *((_QWORD *)&v27 + 1);
      if ( *((_QWORD *)&v27 + 1) )
      {
LABEL_33:
        *((_QWORD *)&v27 + 1) = 0LL;
        v17 = (volatile __int64 *)(v16 + 8);
        v18 = (unsigned __int8)v28;
        if ( ((v18 ^ (unsigned __int8)_InterlockedExchange64(v17, (__int64)v28)) & 4) != 0 )
        {
          KeWakeAddressAll((unsigned __int64)v17);
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(v28, 0LL, (signed __int64)&v27 + 8) != (__int128 *)((char *)&v27 + 8) )
      {
        v16 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)((char *)&v27 + 8));
        goto LABEL_33;
      }
    }
    else
    {
      _InterlockedAnd64(v6, 0LL);
    }
  }
LABEL_43:
  *(_QWORD *)&v26 = v5;
  *(_QWORD *)&v27 = v6;
  if ( !v7 || (v19 = v7 - 1) == 0 || (v20 = v19 - 1) == 0 || (v21 = v20 - 1) == 0 || (v22 = v21 - 1) == 0 )
  {
LABEL_51:
    KiReleaseThreadStateLock(v8, (__int64)&v26);
    *(_QWORD *)(a1 + 64) = 0LL;
    return 0;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    if ( KiIsKernelStackSwappable(a1) )
    {
      v8 = *(unsigned __int16 *)(a1 + 114);
      if ( !(_WORD)v8 )
      {
        goto LABEL_55;
      }
    }
    goto LABEL_51;
  }
  v24 = v23 - 2;
  if ( !v24 || v24 == 2 )
  {
    goto LABEL_51;
  }
LABEL_55:
  result = 1;
  *a2 = *((_QWORD *)&v26 + 1);
  return result;
}
