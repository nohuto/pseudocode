/*
 * XREFs of NtfsWriteBadClusterHotFixEvent @ 0x1400D245C
 * Callers:
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x140035A40 (RtlUnicodeStringPrintf.c)
 *     McTemplateK0jmztzzzzzqjqtzqsqzr16xxqd_EtwWriteTransfer @ 0x140045450 (McTemplateK0jmztzzzzzqjqtzqsqzr16xxqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     FsLibIoFailureAddTableEntry @ 0x14023A0CC (FsLibIoFailureAddTableEntry.c)
 *     NtfsBuildPathNameForEventLog @ 0x140276C20 (NtfsBuildPathNameForEventLog.c)
 */

void __fastcall NtfsWriteBadClusterHotFixEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  const CHAR *ProcessImageFileName; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  int v13; // r8d
  const wchar_t *v14; // r11
  const wchar_t *v15; // rcx
  int v16; // r14d
  int v17; // ecx
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rcx
  const wchar_t *v20; // rcx
  const WCHAR *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r10
  int v24; // r10d
  int SourceString; // [rsp+20h] [rbp-198h]
  char v26; // [rsp+D0h] [rbp-E8h] BYREF
  _BYTE StringIn[23]; // [rsp+D1h] [rbp-E7h] BYREF
  PEPROCESS Process; // [rsp+E8h] [rbp-D0h] BYREF
  int v29; // [rsp+F0h] [rbp-C8h]
  int v30[4]; // [rsp+F8h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+108h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+118h] [rbp-A0h]
  const wchar_t *v33; // [rsp+120h] [rbp-98h]
  const wchar_t *v34; // [rsp+128h] [rbp-90h]
  const wchar_t *v35; // [rsp+130h] [rbp-88h]
  const wchar_t *v36; // [rsp+138h] [rbp-80h]
  _STRING DestinationString; // [rsp+140h] [rbp-78h] BYREF
  __int64 v38; // [rsp+150h] [rbp-68h] BYREF

  v32 = a3;
  UnicodeString = 0LL;
  v26 = 0;
  ProcessImageFileName = byte_140065850;
  Process = 0LL;
  *(_OWORD *)v30 = 0LL;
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
          *(_QWORD *)&StringIn[15] = &v38;
          *(_DWORD *)&StringIn[7] = 0x200000;
          if ( RtlUnicodeStringPrintf((PUNICODE_STRING)&StringIn[7], L"%016I64X", v12) < 0 )
            *(_WORD *)&StringIn[7] = 0;
          if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 512), &Process) >= 0 )
            ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(Process);
          *(_QWORD *)v30 = a4;
          *(_QWORD *)&v30[2] = a5;
          RtlInitAnsiString(&DestinationString, ProcessImageFileName);
          if ( (int)FsLibIoFailureAddTableEntry(
                      (int)v9 + 9472,
                      3,
                      (int)v30,
                      a6,
                      &DestinationString,
                      (PCUNICODE_STRING)&StringIn[7]) >= 0 )
          {
            LOBYTE(v13) = 1;
            NtfsRepairGetVolumeId(0, v9, v13, (unsigned int)&UnicodeString, (__int64)&v26);
            LOWORD(SourceString) = 255;
            NtfsBuildPathNameForEventLog(a1, v12, 0, 0, SourceString, (PUNICODE_STRING)&StringIn[7], (__int64)StringIn);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
            {
              v14 = (const wchar_t *)&word_140066E08;
              v15 = (const wchar_t *)&word_140066E08;
              if ( *(_QWORD *)(v9 + 6736) )
                v15 = *(const wchar_t **)(v9 + 6736);
              v33 = v15;
              v16 = (*(_DWORD *)(v9 + 28) >> 2) & 1;
              v17 = *(_DWORD *)(v9 + 6660);
              if ( (unsigned int)(v17 - 1) > 0x13 )
                v17 = 0;
              v29 = v17;
              v18 = (const wchar_t *)&word_140066E08;
              if ( *(_QWORD *)(v9 + 6720) )
                v18 = *(const wchar_t **)(v9 + 6720);
              v34 = v18;
              v19 = (const wchar_t *)&word_140066E08;
              if ( *(_QWORD *)(v9 + 6704) )
                v19 = *(const wchar_t **)(v9 + 6704);
              v35 = v19;
              v20 = (const wchar_t *)&word_140066E08;
              if ( *(_QWORD *)(v9 + 6688) )
                v20 = *(const wchar_t **)(v9 + 6688);
              v36 = v20;
              v21 = &word_140066E08;
              if ( *(_QWORD *)(v9 + 6672) )
                v21 = *(const WCHAR **)(v9 + 6672);
              *(_QWORD *)v30 = v21;
              if ( *(_QWORD *)(v9 + 7864) )
                v14 = *(const wchar_t **)(v9 + 7864);
              if ( (*(_DWORD *)(v9 + 4) & 0xC00) != 0x800
                && (v22 = *(_QWORD *)(v9 + 248)) != 0
                && (v23 = *(_QWORD *)(v22 + 16)) != 0 )
              {
                v24 = (*(_DWORD *)(v23 + 48) >> 8) & 1;
              }
              else
              {
                LOBYTE(v24) = 0;
              }
              McTemplateK0jmztzzzzzqjqtzqsqzr16xxqd_EtwWriteTransfer(
                *(unsigned __int16 *)&StringIn[7] >> 1,
                v9 + 7808,
                v9 + 8528,
                v9 + 7824,
                v9 + 8528,
                (const wchar_t *)UnicodeString.Buffer,
                v24,
                v14,
                *(const wchar_t **)v30,
                v36,
                v35,
                v34,
                v29,
                v9 + 7808,
                *(_DWORD *)(v9 + 6792),
                v16,
                v33,
                *(_DWORD *)(a1 + 512),
                ProcessImageFileName,
                *(unsigned __int16 *)&StringIn[7] >> 1,
                *(__int64 *)&StringIn[15],
                v32,
                a4,
                a5,
                a6);
            }
          }
          if ( v26 )
            RtlFreeUnicodeString(&UnicodeString);
          if ( StringIn[0] )
            ExFreePoolWithTag(*(PVOID *)&StringIn[15], 0);
          if ( Process )
            ObfDereferenceObject(Process);
        }
      }
    }
  }
}
