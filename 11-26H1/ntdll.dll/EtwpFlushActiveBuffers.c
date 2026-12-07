/*
 * XREFs of EtwpFlushActiveBuffers
 * Callers:
 *     EtwpLogger
 * Callees:
 *     EtwpFlushBuffer
 *     EtwpSendSessionNotification
 *     EtwpWaitForBufferReferenceCount
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlWakeAllConditionVariable
 */

__int64 __fastcall EtwpFlushActiveBuffers(__int64 a1, int a2)
{
  unsigned int v2; // r14d
  _RTL_CRITICAL_SECTION *v3; // rbp
  unsigned int v4; // esi
  unsigned int v7; // ebx
  _QWORD **v8; // rax
  _QWORD *v9; // rsi
  __int16 v11; // r14
  __int16 v12; // r12
  _QWORD *v13; // rbx
  bool v14; // zf
  _QWORD *v15; // r15
  _QWORD *v16; // r13
  __int64 i; // rdx
  __int64 v18; // rcx
  unsigned __int32 v19; // eax
  __int64 v20; // rcx

  v2 = *(_DWORD *)(a1 + 192);
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 72);
  v4 = *(_DWORD *)(a1 + 188);
  v7 = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 72));
  if ( a2 == 1 )
  {
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      v18 = *(_QWORD *)(a1 + 8 * i + 560);
      if ( v18 && *(_DWORD *)(v18 + 8) != 72 )
      {
        *(_QWORD *)(a1 + 8 * i + 560) = 0LL;
        v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 8), v2);
        if ( v19 <= v2 )
        {
          *(_DWORD *)(v18 + 4) = v19;
        }
        *(_DWORD *)(v18 + 44) = 3;
        v20 = v18 + 32;
        **(_QWORD **)(a1 + 264) = v20;
        *(_QWORD *)(a1 + 264) = v20;
      }
    }
  }
  v8 = *(_QWORD ***)(a1 + 256);
  if ( v8 == *(_QWORD ***)(a1 + 264) )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *v8;
    *v8 = 0LL;
    *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 256);
  }
  RtlLeaveCriticalSection(v3);
  if ( v9 )
  {
    v11 = 0;
    v12 = a2 != 0;
    do
    {
      v13 = v9;
      v14 = *v9 == 0LL;
      v15 = v9;
      v16 = v9;
      v9 = (_QWORD *)*v9;
      if ( v14 )
      {
        v11 = v12;
      }
      EtwpWaitForBufferReferenceCount((__int64)(v13 - 4));
      v7 = EtwpFlushBuffer(a1, (__int64)(v13 - 4), v11);
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147483614 )
      {
        EtwpSendSessionNotification(a1, 3, v7);
      }
      RtlEnterCriticalSection(v3);
      *((_DWORD *)v15 + 3) = 0;
      *v16 = 0LL;
      *(v15 - 1) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 400));
      **(_QWORD **)(a1 + 240) = v16;
      *(_QWORD *)(a1 + 240) = v16;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
      RtlLeaveCriticalSection(v3);
      RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(a1 + 64));
      *(_DWORD *)(a1 + 40) = v7;
    }
    while ( v9 );
  }
  return v7;
}
