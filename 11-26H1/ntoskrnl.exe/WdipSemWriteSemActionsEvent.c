/*
 * XREFs of WdipSemWriteSemActionsEvent
 * Callers:
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WdipSemFastAllocate
 *     WdipSemFastFree
 *     WdipSemGetLoggerDroppedEventCount
 *     WdipSemWriteEvent
 */

__int64 __fastcall WdipSemWriteSemActionsEvent(const EVENT_DESCRIPTOR *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  int LoggerDroppedEventCount; // ebx
  ULONGLONG v7; // rbx
  int v8; // r12d
  __int64 v9; // r13
  PSLIST_ENTRY v10; // rax
  ULONGLONG v11; // rdx
  _SLIST_ENTRY v12; // xmm0
  __int64 v13; // rax
  __int64 i; // rdi
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v17[3]; // [rsp+34h] [rbp-CCh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  _DWORD *v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  char *v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  _QWORD v25[124]; // [rsp+840h] [rbp+740h] BYREF

  memset_0(v25, 0, sizeof(v25));
  v17[0] = 0;
  if ( a1 && a2 )
  {
    v4 = 0LL;
    LoggerDroppedEventCount = WdipSemGetLoggerDroppedEventCount(
                                _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId),
                                v17);
    if ( LoggerDroppedEventCount >= 0 )
    {
      v7 = *(_QWORD *)(a2 + 32);
      v8 = *(_DWORD *)(v7 + 48);
      v19 = v7 + 16;
      v21 = v17;
      v18.Ptr = v7;
      *(_QWORD *)&v18.Size = 16LL;
      v20 = 2LL;
      v22 = 4LL;
      v16 = *(_BYTE *)(v7 + 48);
      v23 = &v16;
      v24 = 1LL;
      while ( 1 )
      {
        if ( (unsigned int)v4 >= *(_DWORD *)(v7 + 48) )
        {
          LoggerDroppedEventCount = WdipSemWriteEvent(v5, a1, (const GUID *)(a2 + 16), v8 + 4, &v18);
          goto LABEL_9;
        }
        v9 = *(_QWORD *)(v7 + 8 * v4 + 56);
        v10 = WdipSemFastAllocate(4, 40);
        v11 = (ULONGLONG)v10;
        if ( !v10 )
        {
          break;
        }
        v12 = *(_SLIST_ENTRY *)v9;
        v25[v4] = v10;
        *v10 = v12;
        LOBYTE(v10[1].Next) = *(_BYTE *)(v9 + 18);
        *((_QWORD *)&v10[1].Next + 1) = *(_QWORD *)(v9 + 24);
        LODWORD(v10[2].Next) = *(_DWORD *)(v9 + 36);
        v5 = *(unsigned int *)(a2 + 4 * v4 + 48);
        HIDWORD(v10[2].Next) = v5;
        v13 = 2LL * (unsigned int)(v4 + 4);
        v4 = (unsigned int)(v4 + 1);
        *(&v18.Ptr + v13) = v11;
        *((_QWORD *)&v18.Size + v13) = 40LL;
      }
      LoggerDroppedEventCount = -1073741670;
    }
LABEL_9:
    for ( i = 0LL; (unsigned int)i < (unsigned int)v4; i = (unsigned int)(i + 1) )
    {
      WdipSemFastFree(4, (_SLIST_ENTRY *)v25[i]);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)LoggerDroppedEventCount;
}
