/*
 * XREFs of CmpIsFileInSystemConfig
 * Callers:
 *     CmpInitCmRM
 *     CmpStartRMLog
 * Callees:
 *     CmpQueryNameString
 *     ExAllocatePool2
 *     ExFreePool
 *     RtlFreeAnsiString
 *     RtlPrefixUnicodeString
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringValidateWorker
 *     ZwClose
 *     ZwCreateFile
 */

__int64 __fastcall CmpIsFileInSystemConfig(PCUNICODE_STRING String2, BOOLEAN *a2)
{
  wchar_t *v4; // rdi
  NTSTATUS v5; // ebx
  unsigned __int16 Length; // cx
  wchar_t *Buffer; // rsi
  size_t v8; // rdx
  ULONG v9; // r8d
  NTSTATUS v10; // eax
  const wchar_t *v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int16 v14; // cx
  wchar_t *v15; // r10
  unsigned __int64 v16; // rax
  __m128i v17; // xmm1
  UNICODE_STRING v18; // xmm0
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-59h] BYREF
  UNICODE_STRING SourceString; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v22[2]; // [rsp+80h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-19h] BYREF
  HANDLE FileHandle; // [rsp+128h] [rbp+6Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *a2 = 0;
  v22[1] = L"\\SystemRoot\\System32\\Config\\";
  FileHandle = 0LL;
  v4 = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  IoStatusBlock = 0LL;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v22[0] = 3801144LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v22;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwCreateFile(
         &FileHandle,
         FILE_READ_ATTRIBUTES,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0x80u,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_OPEN,
         FILE_DIRECTORY_FILE,
         0LL,
         0);
  if ( v5 < 0 )
  {
    goto LABEL_21;
  }
  v5 = CmpQueryNameString(FileHandle, &SourceString);
  if ( v5 >= 0 && (Length = SourceString.Length) != 0 )
  {
    Buffer = SourceString.Buffer;
    if ( SourceString.Buffer[((unsigned __int64)SourceString.Length >> 1) - 1] == 92 )
    {
LABEL_15:
      if ( String2->Length <= Length )
      {
        *a2 = 0;
      }
      else
      {
        *a2 = RtlPrefixUnicodeString(&SourceString, String2, 1u);
      }
      goto LABEL_17;
    }
    DestinationString.Length = 0;
    if ( (unsigned __int16)(SourceString.MaximumLength + 2) < SourceString.MaximumLength )
    {
      v5 = STATUS_INTEGER_OVERFLOW;
      DestinationString.MaximumLength = -1;
    }
    else
    {
      DestinationString.MaximumLength = SourceString.MaximumLength + 2;
      DestinationString.Buffer = (wchar_t *)ExAllocatePool2(
                                              POOL_FLAG_PAGED,
                                              (unsigned __int16)(SourceString.MaximumLength + 2),
                                              'grtS');
      v4 = DestinationString.Buffer;
      if ( DestinationString.Buffer )
      {
        v5 = RtlUnicodeStringCat(&DestinationString, &SourceString);
        if ( v5 >= 0 )
        {
          v10 = RtlUnicodeStringValidateWorker(&DestinationString, v8, v9);
          v4 = DestinationString.Buffer;
          v5 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_17;
          }
          v11 = L"\\";
          v12 = 0x7FFFLL;
          v13 = (unsigned __int64)DestinationString.Length >> 1;
          v5 = 0;
          v14 = 0;
          v15 = &DestinationString.Buffer[v13];
          v16 = ((unsigned __int64)DestinationString.MaximumLength >> 1) - v13;
          if ( v16 )
          {
            while ( v12 )
            {
              if ( *v11 )
              {
                *v15++ = *v11++;
                --v12;
                ++v14;
                if ( --v16 )
                {
                  continue;
                }
              }
              if ( v16 || !v12 || !*v11 )
              {
                break;
              }
              goto LABEL_10;
            }
          }
          else
          {
LABEL_10:
            v5 = STATUS_BUFFER_OVERFLOW;
          }
          DestinationString.Length = 2 * (v13 + v14);
          if ( v5 < 0 )
          {
            goto LABEL_17;
          }
          if ( Buffer )
          {
            ExFreePool(Buffer);
          }
          v17 = (__m128i)DestinationString;
          v18 = DestinationString;
          DestinationString = 0LL;
          Buffer = (wchar_t *)_mm_srli_si128((__m128i)v18, 8).m128i_u64[0];
          SourceString = (UNICODE_STRING)v17;
          v4 = (wchar_t *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
          Length = _mm_cvtsi128_si32(v17);
          goto LABEL_15;
        }
        v4 = DestinationString.Buffer;
      }
      else
      {
        v5 = STATUS_NO_MEMORY;
      }
    }
  }
  else
  {
    Buffer = SourceString.Buffer;
  }
LABEL_17:
  if ( Buffer )
  {
    RtlFreeAnsiString(&SourceString);
  }
  if ( v4 )
  {
    RtlFreeAnsiString(&DestinationString);
  }
LABEL_21:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v5;
}
