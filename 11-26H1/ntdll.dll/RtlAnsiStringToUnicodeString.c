/*
 * XREFs of RtlAnsiStringToUnicodeString
 * Callers:
 *     ApiSetResolveToHost2
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpLoadDependentModuleA
 *     LdrpLoadForwardedDll
 *     LdrpReportError
 *     LdrpSnapKernelBaseExtensions
 *     RtlCreateUnicodeStringFromAsciiz
 *     RtlGetVersion
 *     RtlInt64ToUnicodeString
 *     RtlIntegerToUnicodeString
 *     RtlpComputeLangListCheckSum
 * Callees:
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS __stdcall RtlAnsiStringToUnicodeString(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v6; // r9d
  ULONG UTF8StringByteCount; // eax
  char *Buffer; // r10
  ULONG v9; // ebx
  wchar_t *Atom; // rax
  NTSTATUS result; // eax
  ULONG MaximumLength; // ecx
  ULONG Length; // r9d
  char *v14; // rbx
  ULONG v15; // edx
  WCHAR *v16; // r11
  unsigned __int16 CodePage; // cx
  unsigned __int16 **p_MultiByteTable; // r14
  unsigned __int16 DBCSCodePage; // ax
  unsigned __int16 *MultiByteTable; // rsi
  unsigned __int16 *DBCSOffsets; // r10
  ULONG v22; // edx
  ULONG v23; // r10d
  ULONG v24; // r8d
  int v25; // esi
  int v26; // r8d
  __int64 v27; // rcx
  __int64 v28; // rax
  char *v29; // rbx
  signed __int32 v30[8]; // [rsp+0h] [rbp-98h] BYREF
  ULONG v31; // [rsp+30h] [rbp-68h]
  ULONG v32; // [rsp+34h] [rbp-64h]
  ULONG v33; // [rsp+38h] [rbp-60h]
  NTSTATUS v34; // [rsp+40h] [rbp-58h]
  WCHAR *v35; // [rsp+48h] [rbp-50h]
  char *v36; // [rsp+50h] [rbp-48h]
  ULONG UnicodeStringActualByteCount; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN v38; // [rsp+B0h] [rbp+18h]
  int v39; // [rsp+B8h] [rbp+20h]

  v38 = AllocateDestinationString;
  v6 = 0;
  UnicodeStringActualByteCount = 0;
  UTF8StringByteCount = SourceString->Length;
  Buffer = SourceString->Buffer;
  _InterlockedOr(v30, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    if ( (_WORD)UTF8StringByteCount )
    {
      RtlUTF8ToUnicodeN(0LL, 0, &UnicodeStringActualByteCount, Buffer, UTF8StringByteCount);
      v6 = UnicodeStringActualByteCount;
    }
  }
  else
  {
    _InterlockedOr(v30, 0);
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      while ( UTF8StringByteCount )
      {
        if ( *(_WORD *)(qword_1801C3020 + 2LL * (unsigned __int8)*Buffer) )
        {
          if ( UTF8StringByteCount == 1 )
          {
            v6 += 2;
            break;
          }
          UTF8StringByteCount -= 2;
          v6 += 2;
          Buffer += 2;
        }
        else
        {
          --UTF8StringByteCount;
          v6 += 2;
          ++Buffer;
        }
      }
    }
    else
    {
      v6 = 2 * UTF8StringByteCount;
    }
  }
  v9 = v6 + 2;
  UnicodeStringActualByteCount = v6 + 2;
  if ( v6 + 2 > 0xFFFE )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( AllocateDestinationString )
  {
    Atom = (wchar_t *)RtlpAllocateAtom(v9);
    DestinationString->Buffer = Atom;
    if ( Atom )
    {
      DestinationString->MaximumLength = v9;
      result = 0;
      LOWORD(MaximumLength) = v9;
    }
    else
    {
      DestinationString->MaximumLength = 0;
      result = STATUS_NO_MEMORY;
      LOWORD(MaximumLength) = 0;
    }
  }
  else
  {
    MaximumLength = DestinationString->MaximumLength;
    if ( v9 <= MaximumLength && DestinationString->Buffer )
    {
      result = 0;
    }
    else
    {
      result = STATUS_BUFFER_OVERFLOW;
    }
  }
  v34 = result;
  if ( result >= 0 )
  {
    Length = SourceString->Length;
    v14 = SourceString->Buffer;
    v15 = (unsigned __int16)MaximumLength;
    v16 = DestinationString->Buffer;
    _InterlockedOr(v30, 0);
    if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
    {
      CodePage = Utf8TableInfo;
      p_MultiByteTable = (unsigned __int16 **)&xmmword_1801C3070;
      DBCSCodePage = WORD6(Utf8TableInfo);
      MultiByteTable = (unsigned __int16 *)xmmword_1801C3070;
      DBCSOffsets = (unsigned __int16 *)qword_1801C3088;
    }
    else
    {
      _InterlockedOr(v30, 0);
      CodePage = GlobalRtlNlsState.CodePage;
      p_MultiByteTable = &GlobalRtlNlsState.MultiByteTable;
      DBCSCodePage = GlobalRtlNlsState.DBCSCodePage;
      MultiByteTable = GlobalRtlNlsState.MultiByteTable;
      DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
    }
    v33 = Length;
    v36 = v14;
    v35 = v16;
    v31 = 0;
    v32 = 0;
    if ( CodePage == 0xFDE9 )
    {
      v39 = 0;
      if ( Length )
      {
        RtlUTF8ToUnicodeN(v16, v15, &UnicodeStringActualByteCount, v14, Length);
        v23 = UnicodeStringActualByteCount;
      }
      else
      {
        v23 = 0;
        UnicodeStringActualByteCount = 0;
      }
    }
    else
    {
      v22 = v15 >> 1;
      v32 = v22;
      if ( DBCSCodePage )
      {
        v25 = (int)v16;
        v26 = (int)v16;
        while ( v22 && Length )
        {
          v32 = --v22;
          v33 = --Length;
          v26 = (_DWORD)v16 + 2;
          v27 = (unsigned __int8)*v14;
          v28 = DBCSOffsets[v27];
          v35 = v16 + 1;
          if ( (_WORD)v28 )
          {
            if ( !Length )
            {
              *v16 = 0;
              break;
            }
            v29 = v14 + 1;
            v36 = v29;
            *v16 = DBCSOffsets[v28 + (unsigned __int8)*v29];
            v14 = v29 + 1;
            v33 = --Length;
          }
          else
          {
            *v16 = (*p_MultiByteTable)[v27];
            ++v14;
          }
          v36 = v14;
          ++v16;
        }
        UnicodeStringActualByteCount = v26 - v25;
        v23 = v26 - v25;
      }
      else
      {
        if ( v22 < Length )
        {
          Length = v22;
        }
        v23 = 2 * Length;
        UnicodeStringActualByteCount = 2 * Length;
        v24 = 0;
        v31 = 0;
        while ( v24 < Length )
        {
          v16[v24] = MultiByteTable[(unsigned __int8)v14[v24]];
          v31 = ++v24;
        }
      }
    }
    v34 = 0;
    DestinationString->Length = v23;
    DestinationString->Buffer[(unsigned __int64)v23 >> 1] = 0;
    return 0;
  }
  return result;
}
