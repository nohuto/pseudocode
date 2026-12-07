/*
 * XREFs of KiCancelTimer
 * Callers:
 *     ExpTimerPause
 *     KeCancelTimerInternal
 *     KeSetTimerEx
 *     KiSetTimerEx
 *     KiSuspendThread
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     __security_check_cookie
 *     DifObjTrkRemoveItem
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiFastUpdateTimer
 */

__int64 __fastcall KiCancelTimer(unsigned __int64 a1, char a2)
{
  char v4; // si
  unsigned int v5; // edi
  unsigned int v6; // ebp
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rax
  volatile signed __int32 *v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  unsigned __int8 v14; // di
  __int64 v16; // r8
  __int64 v17; // r14
  __int64 v18; // r15
  volatile signed __int32 *v19; // rsi
  unsigned int v20; // ebp
  __int64 v21; // rcx
  unsigned int v22; // edi
  unsigned int v23; // ebp
  char v24; // al
  unsigned __int64 v25; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+38h] [rbp-40h] BYREF

  v25 = 0LL;
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 59), 1, 2) == 2 )
  {
    DifObjTrkRemoveItem(0x31u, a1, 0);
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  while ( 1 )
  {
    v5 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) )
    {
      do
      {
        if ( (++v5 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v5);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)a1 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
    }
    if ( v4 )
    {
      _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 59), 0, 1);
    }
    if ( (*(_BYTE *)(a1 + 3) & 0xC0) == 0 )
    {
      break;
    }
    v6 = 0;
    v7 = *(unsigned __int8 *)(a1 + 2);
    v8 = v7 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 58) << 8);
    v26[0] = KiProcessorBlock[*(unsigned __int16 *)(a1 + 56)];
    v9 = (volatile signed __int32 *)(32 * v8 + v26[0] + 17280LL);
    while ( _interlockedbittestandset64(v9, 0LL) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v9 );
    }
    if ( *(char *)(a1 + 3) >= 0 )
    {
      v10 = *(_QWORD **)(a1 + 32);
      if ( v10[1] != a1 + 32 || (v11 = *(_QWORD **)(a1 + 40), *v11 != a1 + 32) )
      {
        __fastfail(3u);
      }
      v12 = *(unsigned __int8 *)(a1 + 58);
      *v11 = v10;
      v10[1] = v11;
      if ( v11 != v10 )
      {
        goto LABEL_17;
      }
      v16 = v26[0];
      v17 = v12;
      v18 = v26[0] + 32 * (v7 + (v12 << 8) + 16);
      *(_DWORD *)(v18 + 16796) = -1;
      if ( !(_BYTE)v12 )
      {
        v19 = (volatile signed __int32 *)(v16 + 32 * (v7 + 272) + 16768);
        v20 = 0;
        while ( _interlockedbittestandset64(v19, 0LL) )
        {
          do
          {
            if ( (++v20 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v20);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v19 );
        }
        goto LABEL_33;
      }
      v19 = (volatile signed __int32 *)(v16 + 32 * (v7 + 16) + 16768);
      if ( _interlockedbittestandset64(v19, 0LL) )
      {
        _mm_pause();
        goto LABEL_45;
      }
      if ( !v19 )
      {
LABEL_45:
        _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
        v22 = 0;
        while ( _interlockedbittestandset64(v19, 0LL) )
        {
          do
          {
            if ( (++v22 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v22);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v19 );
        }
        v9 = (volatile signed __int32 *)(32 * (v7 + 272) + v26[0] + 16768LL);
        v23 = 0;
        while ( _interlockedbittestandset64(v9, 0LL) )
        {
          do
          {
            if ( (++v23 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v23);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v9 );
        }
LABEL_33:
        v16 = v26[0];
      }
      if ( *(_DWORD *)(v18 + 16796) == -1 && *(_DWORD *)(32 * (((v17 ^ 1) << 8) + v7 + 16) + v16 + 16796) == -1 )
      {
        v21 = qword_140FC3628[2 * *(unsigned __int8 *)(v16 + 208)];
        if ( KiSerializeTimerExpiration )
        {
          _interlockedbittestandreset64((volatile signed __int32 *)(8 * (v7 >> 6) + v21), v7 & 0x3F);
          goto LABEL_38;
        }
        _interlockedbittestandreset64((volatile signed __int32 *)((v7 << 6) + v21), *(unsigned __int8 *)(v16 + 209));
        _InterlockedAnd64((volatile signed __int64 *)v19, 0LL);
      }
      else
      {
LABEL_38:
        _InterlockedAnd64((volatile signed __int64 *)v19, 0LL);
      }
LABEL_17:
      _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
      v13 = 0x40000000;
      if ( a2 )
      {
        v13 = 1073741952;
      }
      _InterlockedAnd((volatile signed __int32 *)a1, ~v13);
      v14 = 1;
      goto LABEL_23;
    }
    _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
    if ( _InterlockedExchange64((volatile __int64 *)(v26[0] + 8LL * (*(_BYTE *)(a1 + 3) & 0x3F) + 16768), 0LL) )
    {
      KiFastUpdateTimer((volatile signed __int32 *)a1, a2, 0xFFu);
      v14 = 1;
      goto LABEL_23;
    }
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    v24 = *(_BYTE *)(a1 + 3);
    LODWORD(v26[0]) = 0;
    if ( v24 < 0 )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)v26);
      }
      while ( *(char *)(a1 + 3) < 0 );
    }
  }
  v14 = 0;
  if ( a2 )
  {
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  }
LABEL_23:
  if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 && v14 )
  {
    v25 = a1;
    v26[0] = &v25;
    v26[1] = 8LL;
    EtwTraceKernelEvent((unsigned int)v26, 1, 1073872896, 3925, 1538);
  }
  return v14;
}
