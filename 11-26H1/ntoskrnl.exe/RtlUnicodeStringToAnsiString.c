/*
 * XREFs of RtlUnicodeStringToAnsiString
 * Callers:
 *     CmpLoadLayerVersion
 *     CmpQueryDowncastString
 *     DbgUnicodeStringToAnsiString
 *     DifRtlUnicodeStringToAnsiStringWrapper
 *     EtwpBuildProcessEvent
 *     ExpConvertLdrEntryToModuleInfo
 *     ExpQueryModuleInformationImage
 *     ExpSystemErrorHandler2
 *     HdlspProcessDumpCommand
 *     IopInitializeCrashDump
 *     IopReassignSystemRoot
 *     KsepGetModuleInfoByName
 *     MmGetModuleRoutineAddress
 *     NtQuerySystemEnvironmentValue
 *     NtSetSystemEnvironmentValue
 *     ObCreateObjectTypeEx
 *     PnpGetDriverNameFromString
 *     ViThunkHookExportAddress
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUnicodeToUTF8N
 */

NTSTATUS __stdcall RtlUnicodeStringToAnsiString(
        PANSI_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v6; // edi
  ULONG Length; // esi
  wchar_t *Buffer; // rbx
  _QWORD *CurrentServerSiloGlobals; // rax
  ULONG v10; // edx
  ULONG v11; // r14d
  ULONG MaximumLength; // eax
  char v13; // r15
  ULONG UnicodeStringByteCount; // ebx
  wchar_t *v15; // rsi
  char *v16; // rdi
  char *v17; // rax
  _CPTABLEINFO *v18; // rcx
  unsigned __int16 *p_DBCSCodePage; // r8
  void **p_WideCharTable; // rdx
  unsigned int v21; // r10d
  ULONG v22; // ebx
  int v23; // r11d
  _WORD *v24; // r9
  char *v25; // r8
  __int16 v26; // cx
  _BYTE *v27; // r9
  unsigned int v28; // r8d
  unsigned int v29; // eax
  NTSTATUS v30; // edx
  __int64 v32; // r8
  __int64 v33; // rax
  char *Pool2; // rax
  signed __int32 v35[8]; // [rsp+0h] [rbp-98h] BYREF
  unsigned int v36; // [rsp+30h] [rbp-68h]
  unsigned int v37; // [rsp+38h] [rbp-60h]
  ULONG v38; // [rsp+40h] [rbp-58h]
  int v39; // [rsp+44h] [rbp-54h]
  int v40; // [rsp+48h] [rbp-50h]
  char *v41; // [rsp+50h] [rbp-48h]
  wchar_t *v42; // [rsp+58h] [rbp-40h]
  ULONG v43; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN v44; // [rsp+B0h] [rbp+18h]
  ULONG UTF8StringActualByteCount; // [rsp+B8h] [rbp+20h] BYREF

  v44 = AllocateDestinationString;
  v6 = 0;
  v43 = 0;
  Length = SourceString->Length;
  Buffer = SourceString->Buffer;
  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( (_WORD)Length )
    {
      RtlUnicodeToUTF8N(0LL, 0, &v43, Buffer, Length);
      v6 = v43;
    }
  }
  else
  {
    _InterlockedOr(v35, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v10 = Length >> 1;
    if ( *((_WORD *)CurrentServerSiloGlobals + 522) )
    {
      v32 = CurrentServerSiloGlobals[134];
      if ( Length >= 2 )
      {
        do
        {
          v33 = *Buffer++;
          v6 += (HIBYTE(*(_WORD *)(v32 + 2 * v33)) != 0) + 1;
          --v10;
        }
        while ( v10 );
      }
    }
    else
    {
      v6 = Length >> 1;
    }
  }
  v11 = v6 + 1;
  UTF8StringActualByteCount = v6 + 1;
  if ( v6 + 1 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( AllocateDestinationString )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'grtS');
    DestinationString->Buffer = Pool2;
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    DestinationString->MaximumLength = v11;
    goto LABEL_8;
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( v11 <= MaximumLength )
  {
    LOWORD(v11) = DestinationString->MaximumLength;
LABEL_8:
    v13 = 0;
    goto LABEL_9;
  }
  if ( !(_WORD)MaximumLength )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  v13 = 1;
  LOWORD(v11) = DestinationString->MaximumLength;
LABEL_9:
  v39 = 0;
  UnicodeStringByteCount = SourceString->Length;
  v15 = SourceString->Buffer;
  v16 = DestinationString->Buffer;
  if ( RtlpIsUtf8Process(0LL) )
  {
    v18 = &Utf8TableInfo;
    p_DBCSCodePage = &Utf8TableInfo.DBCSCodePage;
    p_WideCharTable = &Utf8TableInfo.WideCharTable;
  }
  else
  {
    _InterlockedOr(v35, 0);
    v17 = (char *)PsGetCurrentServerSiloGlobals();
    v18 = (_CPTABLEINFO *)(v17 + 1032);
    p_DBCSCodePage = (unsigned __int16 *)(v17 + 1044);
    p_WideCharTable = (void **)(v17 + 1072);
  }
  v42 = v15;
  v21 = (unsigned __int16)v11 - 1;
  v37 = v21;
  v41 = v16;
  v36 = 0;
  v38 = 0;
  if ( !v18 || v18->CodePage == 0xFDE9 )
  {
    v40 = 0;
    if ( !(_WORD)UnicodeStringByteCount )
    {
      v21 = 0;
      UTF8StringActualByteCount = 0;
      goto LABEL_32;
    }
    RtlUnicodeToUTF8N(v16, v21, &UTF8StringActualByteCount, v15, UnicodeStringByteCount);
  }
  else
  {
    v22 = UnicodeStringByteCount >> 1;
    v38 = v22;
    if ( !*p_DBCSCodePage )
    {
      if ( v22 < v21 )
      {
        v21 = v22;
      }
      UTF8StringActualByteCount = v21;
      v27 = *p_WideCharTable;
      v28 = 0;
      v36 = 0;
      while ( v28 < v21 )
      {
        v16[v28] = v27[v15[v28]];
        v36 = ++v28;
      }
      goto LABEL_32;
    }
    LOWORD(v43) = 0;
    v23 = (int)v16;
    v24 = *p_WideCharTable;
    while ( 1 )
    {
      v25 = v16;
      if ( !v22 || !v21 )
      {
        break;
      }
      v26 = v24[*v15];
      LOWORD(v43) = v26;
      v42 = ++v15;
      if ( HIBYTE(v26) )
      {
        v29 = v21--;
        v37 = v21;
        if ( v29 < 2 )
        {
          break;
        }
        *v16++ = HIBYTE(v26);
        v41 = v16;
        v25 = v16;
      }
      *v16 = v26;
      v16 = v25 + 1;
      v41 = v25 + 1;
      v37 = --v21;
      v38 = --v22;
    }
    UTF8StringActualByteCount = (_DWORD)v16 - v23;
  }
  v21 = UTF8StringActualByteCount;
LABEL_32:
  v30 = 0;
  v39 = 0;
  DestinationString->Buffer[v21] = 0;
  DestinationString->Length = v21;
  if ( v13 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  return v30;
}
