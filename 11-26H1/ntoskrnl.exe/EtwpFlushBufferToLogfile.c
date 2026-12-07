/*
 * XREFs of EtwpFlushBufferToLogfile
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpFlushBuffer
 * Callees:
 *     EtwEventEnabled
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateMaxFileSize
 *     EtwpGenerateFileName
 *     ZwWriteFile
 */

__int64 __fastcall EtwpFlushBufferToLogfile(__int64 a1, unsigned int *a2)
{
  unsigned __int64 Length; // rbp
  __int64 v4; // rcx
  NTSTATUS v6; // edi
  __int64 v7; // rcx
  int v9; // r8d
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  int Buffer; // [rsp+28h] [rbp-60h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF

  Length = *a2;
  v4 = *(unsigned int *)(a1 + 292);
  IoStatusBlock = 0LL;
  if ( (_DWORD)v4 )
  {
    v9 = *(_DWORD *)(a1 + 12);
    if ( (v9 & 1) != 0 && (v9 & 0x4000000) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 216) + Length;
    }
    else
    {
      v10 = Length * *(unsigned int *)(a1 + 204);
    }
    v11 = v4 << 10;
    if ( (v9 & 0x2000) == 0 )
    {
      v11 = v4 << 20;
    }
    if ( v10 >= v11 )
    {
      if ( (v9 & 2) != 0 )
      {
        *(_QWORD *)(a1 + 216) = *(unsigned int *)(a1 + 4);
        *(_DWORD *)(a1 + 204) = 1;
      }
      else
      {
        if ( (v9 & 8) == 0 )
        {
          v6 = STATUS_LOG_FILE_FULL;
          if ( (*(_DWORD *)(a1 + 816) & 0x100) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x100u);
            if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_MAX_FILE_SIZE_REACHED) )
            {
              EtwpEventWriteTemplateMaxFileSize(
                a1 + 152,
                v12,
                v13,
                (unsigned __int16 *)(a1 + 136),
                (unsigned __int16 *)(a1 + 152),
                Buffer,
                *(_DWORD *)(a1 + 12),
                v11);
            }
          }
          goto LABEL_13;
        }
        if ( (*(_DWORD *)(a1 + 824) & 1) == 0 )
        {
          EtwpGenerateFileName(
            (unsigned __int16 *)(a1 + 168),
            (volatile signed __int32 *)(a1 + 296),
            (UNICODE_STRING *)(a1 + 184));
          _InterlockedOr((volatile signed __int32 *)(a1 + 824), 1u);
        }
      }
    }
  }
  v6 = ZwWriteFile(*(HANDLE *)(a1 + 800), 0LL, 0LL, 0LL, &IoStatusBlock, a2, Length, (PLARGE_INTEGER)(a1 + 216), 0LL);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 1360);
    *(_QWORD *)(a1 + 216) += Length;
    _InterlockedAdd64((volatile signed __int64 *)(v7 + 4408), Length);
    ++*(_DWORD *)(a1 + 248);
    ++*(_DWORD *)(a1 + 204);
    return (unsigned int)v6;
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_WRITE_FAILED) )
  {
    EtwpEventWriteTemplateAdmin(
      a1 + 152,
      &ETW_EVENT_WRITE_FAILED,
      v14,
      (unsigned __int16 *)(a1 + 136),
      (unsigned __int16 *)(a1 + 152),
      v6,
      *(_DWORD *)(a1 + 12));
  }
LABEL_13:
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 252));
  if ( v6 == STATUS_INSUFFICIENT_RESOURCES )
  {
    return 0;
  }
  return (unsigned int)v6;
}
