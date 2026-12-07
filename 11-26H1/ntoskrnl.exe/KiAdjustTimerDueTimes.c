/*
 * XREFs of KiAdjustTimerDueTimes
 * Callers:
 *     KiAdjustTimersAfterDripsExit
 *     KiSetSystemTimeDpc
 * Callees:
 *     Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline
 *     KeYieldProcessorEx
 *     KiAdjustTimer2DueTimes
 *     KiInsertTimerTable
 *     KiRemoveEntryTimer
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 */

char __fastcall KiAdjustTimerDueTimes(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // esi
  unsigned int v6; // r14d
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rdi
  _QWORD *v12; // r12
  _QWORD *v13; // rbx
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rsi
  unsigned __int8 v23; // al
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned int v27; // r9d
  bool inserted; // al
  char result; // al
  unsigned __int64 v30; // [rsp+30h] [rbp-40h]
  unsigned __int64 v31; // [rsp+38h] [rbp-38h]
  _QWORD *v32; // [rsp+40h] [rbp-30h] BYREF
  _QWORD **v33; // [rsp+48h] [rbp-28h]
  int v34; // [rsp+50h] [rbp-20h]
  volatile signed __int32 *v36; // [rsp+C8h] [rbp+58h] BYREF

  v33 = &v32;
  v32 = &v32;
  for ( i = 0; i < 2; ++i )
  {
    v6 = 0;
    v7 = (unsigned __int64)i << 13;
    v8 = v7 + a2;
    v9 = a2 + (v7 | 0x208);
    v30 = v8;
    v31 = v9;
    do
    {
      v10 = 32LL * v6;
      v11 = (volatile signed __int32 *)(v10 + v8 + 512);
      LODWORD(v36) = 0;
      v12 = (_QWORD *)(v10 + v9);
      while ( _interlockedbittestandset64(v11, 0LL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v36);
        }
        while ( *(_QWORD *)v11 );
      }
      v8 = v30;
      v36 = v11;
      v13 = *(_QWORD **)(v30 + v10 + 520);
      if ( v13 != v12 )
      {
        do
        {
          v14 = (_QWORD *)*v13;
          if ( (*((_BYTE *)v13 - 31) & 1) != *(_BYTE *)a3 && (!*(_BYTE *)a3 || (*((_BYTE *)v13 - 31) & 2) == 0) )
          {
            KiRemoveEntryTimer(a2, (__int64)(v13 - 4), v6, (volatile signed __int64 **)&v36);
            v15 = v33;
            if ( *v33 != &v32 )
            {
LABEL_45:
              __fastfail(3u);
            }
            v13[1] = v33;
            *v13 = &v32;
            *v15 = v13;
            v33 = (_QWORD **)v13;
          }
          v13 = v14;
        }
        while ( v14 != v12 );
        v11 = v36;
        v8 = v30;
      }
      _InterlockedAnd64((volatile signed __int64 *)v11, 0LL);
      v9 = v31;
      ++v6;
    }
    while ( v6 < 0x100 );
  }
  while ( 1 )
  {
    result = (char)v32;
    if ( v32 == &v32 )
    {
      break;
    }
    v16 = (__int64)(v32 - 4);
    v17 = *v32;
    if ( *(_QWORD **)(*v32 + 8LL) != v32 )
    {
      goto LABEL_45;
    }
    v18 = *(_QWORD **)(v16 + 40);
    if ( (_QWORD *)*v18 != v32 )
    {
      goto LABEL_45;
    }
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    v19 = *(_QWORD *)(a3 + 24);
    v20 = *(_QWORD *)(v16 + 24);
    v21 = v20 - v19;
    if ( v19 >= 0 )
    {
      if ( v21 > v20 )
      {
        v21 = 0LL;
      }
    }
    else if ( v21 < v20 )
    {
      v21 = -1LL;
    }
    v22 = KiWaitAlways ^ _byteswap_uint64(v16 ^ __ROL8__(KiWaitNever ^ *(_QWORD *)(v16 + 48), KiWaitNever));
    if ( (unsigned int)Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline() )
    {
      v23 = *(_BYTE *)(v16 + 1);
      v24 = 0LL;
      if ( v23 >= 4u )
      {
        v24 = 10000
            * ((unsigned __int64)(unsigned __int16)(((v23 >= 0x20u ? 8 : 0) | (v23 >> 2) & 7) << ((v23 < 0x20u)
                                                                                                + 2
                                                                                                + (v23 >> 5))) >> 3);
      }
      v25 = v21 + v24;
      v26 = -1LL;
      if ( v25 >= v21 )
      {
        v26 = v25;
      }
    }
    else
    {
      v26 = v21;
    }
    *(_DWORD *)v16 |= 0x80u;
    v27 = (unsigned __int8)(v26 >> 18);
    v34 = *(_DWORD *)v16;
    *(_QWORD *)(v16 + 24) = v21;
    BYTE2(v34) = v26 >> 18;
    *(_DWORD *)v16 = v34;
    if ( *(_BYTE *)(a3 + 32) )
    {
      inserted = KiInsertTimerTable(a1, v16, v22, v27, (char *)&v36);
    }
    else
    {
      inserted = KiInsertTimerTable(a1, v16, v22, v27, 0LL);
    }
    if ( inserted )
    {
      if ( _bittest((_DWORD *)PerfGlobalGroupMask + 2, 0x11u) )
      {
        KiTraceSetTimer(v16, v22, 0);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)v16, 0xFFFFFF7F);
      }
    }
    else
    {
      KiTimerWaitTest(a1, v16, 0LL);
    }
  }
  if ( *(_BYTE *)(a1 + 33) || *(_BYTE *)(a3 + 32) )
  {
    return KiAdjustTimer2DueTimes(a3);
  }
  return result;
}
