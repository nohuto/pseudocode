/*
 * XREFs of NtfsWriteBadClusterHotFixEvent
 * Callers:
 *     NtfsPerformHotFix
 * Callees:
 *     __security_check_cookie
 *     FsLibIoFailureAddTableEntry
 *     McTemplateK0jmztzzzzzqjqtzqsqzr16xxqd_EtwWriteTransfer
 *     NtfsBuildPathNameForEventLog
 *     NtfsRepairGetVolumeId
 *     RtlUnicodeStringPrintf
 */

void __fastcall NtfsWriteBadClusterHotFixEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  const char *ProcessImageFileName; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  const wchar_t *v13; // r11
  const wchar_t *v14; // rcx
  int v15; // r14d
  int v16; // ecx
  const wchar_t *v17; // rcx
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rcx
  const WCHAR *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r10
  int v23; // r10d
  int SourceString; // [rsp+20h] [rbp-198h]
  char v25; // [rsp+D0h] [rbp-E8h] BYREF
  _BYTE StringIn[23]; // [rsp+D1h] [rbp-E7h] BYREF
  PEPROCESS Process; // [rsp+E8h] [rbp-D0h] BYREF
  int v28; // [rsp+F0h] [rbp-C8h]
  int v29[4]; // [rsp+F8h] [rbp-C0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+108h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+118h] [rbp-A0h]
  const wchar_t *v32; // [rsp+120h] [rbp-98h]
  const wchar_t *v33; // [rsp+128h] [rbp-90h]
  const wchar_t *v34; // [rsp+130h] [rbp-88h]
  const wchar_t *v35; // [rsp+138h] [rbp-80h]
  STRING DestinationString; // [rsp+140h] [rbp-78h] BYREF
  __int64 v37; // [rsp+150h] [rbp-68h] BYREF

  v31 = a3;
  UnicodeString = 0LL;
  v25 = 0;
  ProcessImageFileName = byte_140065850;
  Process = 0LL;
  *(_OWORD *)v29 = 0LL;
  DestinationString = 0LL;
  *(_DWORD *)&StringIn[11] = 0;
  StringIn[0] = 0;
  v9 = *(_QWORD *)(a1 + 104);
  if ( a2 )
  {
    v10 = *(_QWORD *)(a2 + 24);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 184);
      if ( v11 )
      {
        if ( *(_WORD *)v11 == 1794 )
        {
          v12 = *(_QWORD *)(v11 + 8);
          *(_QWORD *)&StringIn[15] = &v37;
          *(_DWORD *)&StringIn[7] = 0x200000;
          if ( RtlUnicodeStringPrintf((PUNICODE_STRING)&StringIn[7], L"%016I64X", v12) < 0 )
          {
            *(_WORD *)&StringIn[7] = 0;
          }
          if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 512), &Process) >= 0 )
          {
            ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)Process);
          }
          *(_QWORD *)v29 = a4;
          *(_QWORD *)&v29[2] = a5;
          RtlInitAnsiString(&DestinationString, ProcessImageFileName);
          if ( (int)FsLibIoFailureAddTableEntry(
                      v9 + 9472,
                      3,
                      (__int64 *)v29,
                      a6,
                      &DestinationString,
                      (PCUNICODE_STRING)&StringIn[7]) >= 0 )
          {
            NtfsRepairGetVolumeId(0LL, v9, 1, (__int64)&UnicodeString, &v25);
            LOWORD(SourceString) = 255;
            NtfsBuildPathNameForEventLog(a1, v12, 0LL, 0, SourceString, (PUNICODE_STRING)&StringIn[7], StringIn);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
            {
              v13 = &word_140066E08;
              v14 = &word_140066E08;
              if ( *(_QWORD *)(v9 + 6736) )
              {
                v14 = *(const wchar_t **)(v9 + 6736);
              }
              v32 = v14;
              v15 = (*(_DWORD *)(v9 + 28) >> 2) & 1;
              v16 = *(_DWORD *)(v9 + 6660);
              if ( (unsigned int)(v16 - 1) > 0x13 )
              {
                v16 = 0;
              }
              v28 = v16;
              v17 = &word_140066E08;
              if ( *(_QWORD *)(v9 + 6720) )
              {
                v17 = *(const wchar_t **)(v9 + 6720);
              }
              v33 = v17;
              v18 = &word_140066E08;
              if ( *(_QWORD *)(v9 + 6704) )
              {
                v18 = *(const wchar_t **)(v9 + 6704);
              }
              v34 = v18;
              v19 = &word_140066E08;
              if ( *(_QWORD *)(v9 + 6688) )
              {
                v19 = *(const wchar_t **)(v9 + 6688);
              }
              v35 = v19;
              v20 = &word_140066E08;
              if ( *(_QWORD *)(v9 + 6672) )
              {
                v20 = *(const WCHAR **)(v9 + 6672);
              }
              *(_QWORD *)v29 = v20;
              if ( *(_QWORD *)(v9 + 7864) )
              {
                v13 = *(const wchar_t **)(v9 + 7864);
              }
              if ( (*(_DWORD *)(v9 + 4) & 0xC00) != 0x800
                && (v21 = *(_QWORD *)(v9 + 248)) != 0
                && (v22 = *(_QWORD *)(v21 + 16)) != 0 )
              {
                v23 = (*(_DWORD *)(v22 + 48) >> 8) & 1;
              }
              else
              {
                LOBYTE(v23) = 0;
              }
              McTemplateK0jmztzzzzzqjqtzqsqzr16xxqd_EtwWriteTransfer(
                *(unsigned __int16 *)&StringIn[7] >> 1,
                v9 + 7808,
                v9 + 8528,
                v9 + 7824,
                v9 + 8528,
                UnicodeString.Buffer,
                v23,
                v13,
                *(const wchar_t **)v29,
                v35,
                v34,
                v33,
                v28,
                v9 + 7808,
                *(_DWORD *)(v9 + 6792),
                v15,
                v32,
                *(_DWORD *)(a1 + 512),
                ProcessImageFileName,
                *(unsigned __int16 *)&StringIn[7] >> 1,
                *(__int64 *)&StringIn[15],
                v31,
                a4,
                a5,
                a6);
            }
          }
          if ( v25 )
          {
            RtlFreeUnicodeString(&UnicodeString);
          }
          if ( StringIn[0] )
          {
            ExFreePoolWithTag(*(PVOID *)&StringIn[15], 0);
          }
          if ( Process )
          {
            ObfDereferenceObject(Process);
          }
        }
      }
    }
  }
}
