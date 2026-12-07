/*
 * XREFs of EtwpFailLogging
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     EtwEventEnabled
 *     EtwpLevelKeywordEnabled
 *     EtwpReleaseTraceBuffer
 *     EtwpTraceLostEvent
 *     EtwpUpdateEventsLostCount
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 */

__int64 __fastcall EtwpFailLogging(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7,
        unsigned int a8,
        __int64 a9,
        char a10)
{
  __int64 v10; // r14
  unsigned __int16 v11; // di
  __int64 v13; // rbx
  __int64 result; // rax
  bool v16; // zf
  unsigned int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r11
  unsigned int *v21; // r11
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // [rsp+50h] [rbp-58h]
  __int64 v27; // [rsp+58h] [rbp-50h]
  const void *v28; // [rsp+60h] [rbp-48h]
  __int16 v30; // [rsp+B8h] [rbp+10h]
  __int64 v31; // [rsp+B8h] [rbp+10h]
  int v32; // [rsp+C0h] [rbp+18h]

  v10 = *(_QWORD *)(a2 + 648);
  v11 = a4;
  v13 = a2;
  v28 = (const void *)(a2 + 40);
  if ( *(_DWORD *)(a3 + 768) )
  {
    v18 = 0LL;
    v32 = 0;
    do
    {
      v19 = 48 * v18;
      v27 = v19;
      v20 = *(_QWORD *)(a3 + v19);
      v26 = v20;
      if ( (*(_DWORD *)(v20 + 12) & 0x8000000) == 0 )
      {
        *(_WORD *)(*(_QWORD *)(a3 + v19 + 8) + 2LL) = -16371;
        EtwpUpdateEventsLostCount(v20);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_EVENT) )
        {
          EtwpTraceLostEvent(v28, (__int16 *)a1, (unsigned __int16 *)(v26 + 136), a5, a6, a8, a9, a7, a10);
        }
        v19 = v27;
      }
      EtwpReleaseTraceBuffer((signed __int64 *)(v19 + a3 + 16));
      if ( a7 )
      {
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v10 + 704) + 8LL * *v21),
          1u);
      }
      v18 = (unsigned int)(v32 + 1);
      v32 = v18;
    }
    while ( (unsigned int)v18 < *(_DWORD *)(a3 + 768) );
    v13 = a2;
    v11 = a4;
  }
  result = v11;
  v16 = !_BitScanForward(&v17, v11);
  if ( !v16 )
  {
    while ( 1 )
    {
      v11 &= v11 - 1;
      if ( EtwpLevelKeywordEnabled(v13 + 32LL * v17 + 128, *(_BYTE *)(a1 + 4), *(_QWORD *)(a1 + 8)) )
      {
        v23 = *(unsigned __int16 *)(v13 + v22 + 134);
        v30 = *(_WORD *)(v13 + v22 + 134);
        v24 = 8 * v23;
        if ( !a7 )
        {
          goto LABEL_12;
        }
        if ( ExAcquireRundownProtectionCacheAwareEx(
               *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v10 + 704) + 8 * v23),
               1u) )
        {
          break;
        }
      }
LABEL_18:
      result = v11;
      v16 = !_BitScanForward(&v17, v11);
      if ( v16 )
      {
        return result;
      }
    }
    LOWORD(v23) = v30;
LABEL_12:
    if ( (unsigned int)(unsigned __int16)v23 < *(_DWORD *)(v10 + 16) )
    {
      v25 = *(_QWORD *)(v24 + *(_QWORD *)(v10 + 712));
      v31 = v25;
      if ( (v25 & 1) == 0 )
      {
        EtwpUpdateEventsLostCount(v25);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_EVENT) )
        {
          EtwpTraceLostEvent(
            (const void *)(v13 + 40),
            (__int16 *)a1,
            (unsigned __int16 *)(v31 + 136),
            a5,
            a6,
            a8,
            a9,
            a7,
            a10);
        }
      }
    }
    if ( a7 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v24 + *(_QWORD *)(v10 + 704)), 1u);
    }
    goto LABEL_18;
  }
  return result;
}
