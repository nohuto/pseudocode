/*
 * XREFs of UcOnUnexpectedCodePath
 * Callers:
 *     RtlLogUnexpectedCodepath
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlCaptureContext
 *     RtlReleaseSRWLockExclusive
 *     RtlReportException
 *     RtlRunOnceExecuteOnce
 *     UcpFindOrCreateTelemetryRecord
 *     UcpRetrieveCurrentConfigSettings
 */

__int64 __fastcall UcOnUnexpectedCodePath(__m128i *a1)
{
  __int32 v2; // eax
  NTSTATUS v3; // edi
  void *UniqueThread; // rbx
  const __m128i *TelemetryRecord; // rax
  const __m128i *v7; // rbx
  __int32 v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __m128i v12; // xmm1
  unsigned __int64 v13; // rax
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15[3]; // [rsp+31h] [rbp-CFh] BYREF
  __int32 v16; // [rsp+34h] [rbp-CCh] BYREF
  __int32 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int32 v18; // [rsp+3Ch] [rbp-C4h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  void *v21; // [rsp+50h] [rbp-B0h] BYREF
  __int32 v22; // [rsp+58h] [rbp-A8h]
  __int32 v23; // [rsp+5Ch] [rbp-A4h]
  __int32 v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+64h] [rbp-9Ch]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+70h] [rbp-90h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+110h] [rbp+10h] BYREF
  void *retaddr; // [rsp+628h] [rbp+528h]

  v21 = retaddr;
  v22 = a1->m128i_i32[0];
  v23 = a1->m128i_i32[1];
  v2 = a1->m128i_i32[2];
  v25 = 0;
  v24 = v2;
  v3 = RtlRunOnceExecuteOnce(&UcpInitOnUnexpectedCodePathOnce, UcpInitOnUnexpectedCodePathOnceCallBack, 0LL, 0LL);
  if ( v3 >= 0 )
  {
    UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    if ( UcpLockOwningThreadHandle && UniqueThread == (void *)UcpLockOwningThreadHandle )
    {
      return 3221225485LL;
    }
    RtlAcquireSRWLockExclusive(&UcpExclusiveLock);
    UcpLockOwningThreadHandle = (__int64)UniqueThread;
    v14 = 0;
    v15[0] = 0;
    UcpRetrieveCurrentConfigSettings(a1, &v14, v15);
    TelemetryRecord = (const __m128i *)UcpFindOrCreateTelemetryRecord((__int64)&v21);
    v7 = TelemetryRecord;
    if ( TelemetryRecord )
    {
      TelemetryRecord[1].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(TelemetryRecord + 1), (__m128i)_xmm).m128i_u64[0];
      if ( (unsigned __int64)(unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
         - TelemetryRecord->m128i_i64[1] > 0xEA60 )
      {
        TelemetryRecord->m128i_i64[1] = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v8 = TelemetryRecord[1].m128i_i32[0];
        UcpLockOwningThreadHandle = 0LL;
        RtlReleaseSRWLockExclusive(&UcpExclusiveLock);
        if ( !v14 )
        {
          if ( (unsigned int)dword_1801C26B8 > 4 && tlgKeywordOn((__int64)&dword_1801C26B8, 0x400000000000LL) )
          {
            v20 = a1->m128i_u32[0];
            ExceptionRecord.ExceptionInformation[0] = (unsigned __int64)&v20;
            v16 = a1->m128i_i32[1];
            ExceptionRecord.ExceptionInformation[2] = (unsigned __int64)&v16;
            v17 = a1->m128i_i32[2];
            ExceptionRecord.ExceptionInformation[4] = (unsigned __int64)&v17;
            ExceptionRecord.ExceptionInformation[6] = (unsigned __int64)&v18;
            ExceptionRecord.ExceptionInformation[8] = (unsigned __int64)&v19;
            ExceptionRecord.ExceptionInformation[1] = 8LL;
            ExceptionRecord.ExceptionInformation[3] = v10;
            ExceptionRecord.ExceptionInformation[5] = v10;
            v18 = v8;
            ExceptionRecord.ExceptionInformation[7] = v10;
            v19 = 0;
            ExceptionRecord.ExceptionInformation[9] = v10;
            tlgWriteTransfer_EtwEventWriteTransfer(
              v9,
              (unsigned __int8 *)dword_1801983D0,
              v10,
              v11,
              7u,
              (_EVENT_DATA_DESCRIPTOR *)&ExceptionRecord);
          }
          v7[1].m128i_i32[0] = 0;
        }
        if ( v15[0] == 1 )
        {
          memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
          v12 = _mm_loadl_epi64(a1);
          ExceptionRecord.ExceptionAddress = retaddr;
          v13 = a1->m128i_u32[2];
          *(__m128i *)ExceptionRecord.ExceptionInformation = _mm_unpacklo_epi32(v12, (__m128i)0LL);
          ExceptionRecord.ExceptionInformation[2] = v13;
          ExceptionRecord.ExceptionCode = 514;
          ExceptionRecord.NumberParameters = 3;
          memset_thunk_772440563353939046(&ContextRecord, 0, 0x4D0uLL);
          RtlCaptureContext(&ContextRecord);
          return (unsigned int)RtlReportException(&ExceptionRecord, &ContextRecord, 0xFu);
        }
        return (unsigned int)v3;
      }
      v3 = 0;
    }
    else
    {
      v3 = STATUS_NO_MEMORY;
    }
    UcpLockOwningThreadHandle = 0LL;
    RtlReleaseSRWLockExclusive(&UcpExclusiveLock);
  }
  return (unsigned int)v3;
}
