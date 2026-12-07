/*
 * XREFs of KiResumeThread
 * Callers:
 *     KeForceResumeThread
 *     KeResumeThread
 *     KeThawMultiProcess
 *     KiAdjustThreadTimer
 *     KiThawSingleThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiComputeDueTime
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiInsertTimerTable
 *     KiSignalThread
 *     KiSignalThreadForApc
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     KiTryUnwaitThread
 */

void __fastcall KiResumeThread(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  char v10; // al
  __int64 v11; // r8
  unsigned __int8 v12; // bp
  unsigned __int8 v13; // r15
  __int64 v14; // r14
  int v15; // esi
  char v16; // al
  unsigned int v17; // ecx
  char v18; // dl
  __int64 v19; // rsi
  __int64 *v20; // rax
  __int64 v21; // rdx
  unsigned __int8 v22; // r8
  unsigned int v23; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+70h] [rbp+18h] BYREF

  v24 = 0;
  *(_DWORD *)(a1 + 740) = 1;
  v23 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v23);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( *(_BYTE *)(a1 + 388) != 5 || (*(_BYTE *)(a1 + 112) & 7) != 4 )
  {
    goto LABEL_6;
  }
  if ( !a3 )
  {
    *(_BYTE *)(a1 + 112) = *(_BYTE *)(a1 + 112) & 0xF8 | 5;
    v12 = 0;
    *(_QWORD *)(a1 + 64) = 0LL;
    v13 = *(_BYTE *)(a1 + 587);
    while ( v12 < v13 )
    {
      v14 = *(_QWORD *)(a1 + 208) + 48LL * v12;
      if ( *(_BYTE *)(v14 + 17) == 6 )
      {
        v19 = *(_QWORD *)(v14 + 32);
        *(_BYTE *)(v14 + 17) = 4;
        KiAcquireKobjectLockSafe((volatile signed __int32 *)v19);
        if ( *(int *)(v19 + 4) > 0 || (*(_BYTE *)v19 & 0x7F) == 2 )
        {
          _InterlockedAnd((volatile signed __int32 *)v19, 0xFFFFFF7F);
          *(_BYTE *)(v14 + 17) = 5;
          a3 = 1;
          break;
        }
        v20 = *(__int64 **)(v19 + 16);
        if ( *v20 != v19 + 8 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v14 = v19 + 8;
        *(_QWORD *)(v14 + 8) = v20;
        *v20 = v14;
        *(_QWORD *)(v19 + 16) = v14;
        _InterlockedAnd((volatile signed __int32 *)v19, 0xFFFFFF7F);
      }
      ++v12;
    }
    v15 = 0;
    if ( _bittest((const signed __int32 *)(a1 + 116), 0x11u) && !a3 )
    {
      v21 = *(_QWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 256) |= 0x40000080u;
      if ( (unsigned int)KiComputeDueTime((int *)(a1 + 256), v21, 0, &v24) )
      {
        if ( KiInsertTimerTable(a2, a1 + 256, 0LL, v24, 0LL) )
        {
          if ( _bittest((_DWORD *)&PerfGlobalGroupMask + 2, 0x11u) )
          {
            KiTraceSetTimer(a1 + 256, 0LL, 1);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(a1 + 256), 0xFFFFFF7F);
          }
        }
        else
        {
          KiTimerWaitTest(a2, a1 + 256, 0LL);
        }
        v15 = 1;
      }
      else
      {
        a3 = 1;
        v15 = 0;
      }
    }
    v24 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v24);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    v16 = *(_BYTE *)(a1 + 112) & 0xE7;
    v17 = (v15 << 9) & 0xFFFDFFFF | *(_DWORD *)(a1 + 116) & 0xFFFDFDFF;
    *(_DWORD *)(a1 + 116) = v17;
    if ( v16 != 5 )
    {
      goto LABEL_56;
    }
    v18 = *(_BYTE *)(a1 + 391);
    if ( (v17 & 0x10) != 0 )
    {
      v22 = *(_BYTE *)(a1 + 113);
      if ( ((unsigned __int8)(1 << v18) & v22) != 0 || v18 && *(_QWORD *)(a1 + 168) != a1 + 168 || (v22 & 1) != 0 )
      {
        goto LABEL_56;
      }
    }
    else if ( (*(_BYTE *)(a1 + 194) & 2) != 0 && v18 )
    {
LABEL_56:
      a3 = 1;
      goto LABEL_32;
    }
    if ( *(_BYTE *)(a1 + 643) == 37 && (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    {
      a3 = 1;
    }
  }
LABEL_32:
  *(_BYTE *)(a1 + 112) = *(_BYTE *)(a1 + 112) & 0xF8 | 1;
LABEL_6:
  if ( a3 )
  {
    if ( (*(_DWORD *)(a1 + 120) & 0x8000) != 0 )
    {
      if ( *(_BYTE *)(a1 + 388) == 5 )
      {
        KiSignalThread(a2, a1, 256LL, 0LL);
      }
    }
    else
    {
      KiSignalThreadForApc(a2, a1 + 648, 2, 0);
    }
  }
  v6 = (_QWORD *)(a1 + 744);
  *(_QWORD *)(a1 + 64) = 0LL;
  v7 = *(_QWORD **)(a1 + 744);
  while ( v7 != v6 )
  {
    v8 = v7;
    v9 = (__int64)v7;
    v7 = (_QWORD *)*v7;
    v10 = *((_BYTE *)v8 + 16);
    switch ( v10 )
    {
      case 1:
        v11 = *((unsigned __int16 *)v8 + 9);
        goto LABEL_10;
      case 2:
        *(_BYTE *)(v9 + 17) = 5;
        KiInsertQueueInternal(v8[3], (_QWORD *)v9);
        break;
      case 4:
        *(_BYTE *)(v9 + 17) = 5;
        *(_DWORD *)(a1 + 740) = 0;
        KiInsertQueueDpc(v8[3], a1 + 736, v9, 0LL, 0);
        break;
      default:
        v11 = 256LL;
LABEL_10:
        KiTryUnwaitThread(a2, v9, v11, 0LL);
        break;
    }
  }
  *(_QWORD *)(a1 + 752) = v6;
  *v6 = v6;
}
