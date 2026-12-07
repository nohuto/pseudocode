/*
 * XREFs of EtwpStopUmLogger
 * Callers:
 *     EtwProcessPrivateLoggerRequest
 *     EtwpShutdownPrivateLoggers
 * Callees:
 *     EtwpFreeLoggerContext
 *     EtwpGetPrivateLoggerContext
 *     EtwpGetUmLoggerInfoFromContext
 *     EtwpStopLoggerInstance
 *     EtwpSynchronizeWithLogger
 *     NtClose
 *     NtWaitForSingleObject
 *     RtlNtStatusToDosError
 */

__int64 __fastcall EtwpStopUmLogger(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int PrivateLoggerContext; // edi
  _DWORD *v6; // rbx
  int v7; // r13d
  char v8; // r12
  char v9; // r15
  void *v10; // rbp
  int v11; // r14d
  int v12; // r14d
  unsigned int v13; // esi
  int v15; // eax
  NTSTATUS v16; // eax
  unsigned int v17; // [rsp+60h] [rbp+8h]
  PVOID BaseAddress; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h]

  v19 = a3;
  BaseAddress = 0LL;
  PrivateLoggerContext = EtwpGetPrivateLoggerContext((unsigned __int16 *)a4, &BaseAddress);
  if ( PrivateLoggerContext )
  {
    return PrivateLoggerContext;
  }
  v6 = BaseAddress;
  v7 = 0;
  v8 = 0;
  LODWORD(v19) = 0;
  v9 = 1;
  v10 = (void *)*((_QWORD *)BaseAddress + 4);
  v11 = *((_DWORD *)BaseAddress + 77);
  v17 = *((_DWORD *)BaseAddress + 5);
  if ( (*(_DWORD *)(a4 + 64) & 0x10000) != 0 )
  {
    v8 = 1;
    v7 = *((_DWORD *)BaseAddress + 92);
    LODWORD(v19) = *((_DWORD *)BaseAddress + 93);
    *((_DWORD *)BaseAddress + 92) = *(_DWORD *)(a4 + 104);
    v6[93] = *(_DWORD *)(a4 + 112);
    if ( (*(_DWORD *)(a4 + 64) & 0x1000) != 0 )
    {
      *((_QWORD *)v6 + 45) = *(_QWORD *)(a4 + 16);
    }
  }
  PrivateLoggerContext = EtwpStopLoggerInstance((__int64)v6);
  if ( !PrivateLoggerContext )
  {
    v12 = v11 & 0x400;
    if ( v12 || (v16 = EtwpSynchronizeWithLogger((__int64)v6, 8), v16 >= 0) )
    {
      EtwpGetUmLoggerInfoFromContext(a4, (__int64)v6, 0LL);
      v13 = v17;
      v9 = 0;
      _InterlockedDecrement((volatile signed __int32 *)(16LL * v17 + EtwpLoggerArray + 8));
      if ( v12 )
      {
        EtwpFreeLoggerContext(v6);
      }
      v6 = 0LL;
      if ( v10 )
      {
        NtWaitForSingleObject(v10, 0, 0LL);
        NtClose(v10);
      }
      goto LABEL_9;
    }
    PrivateLoggerContext = RtlNtStatusToDosError(v16);
  }
  v13 = v17;
LABEL_9:
  if ( v8 && v6 )
  {
    v15 = v19;
    v6[92] = v7;
    v6[93] = v15;
  }
  if ( v9 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(16LL * v13 + EtwpLoggerArray + 8));
  }
  return PrivateLoggerContext;
}
