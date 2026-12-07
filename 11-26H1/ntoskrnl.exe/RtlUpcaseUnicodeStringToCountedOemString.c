/*
 * XREFs of RtlUpcaseUnicodeStringToCountedOemString
 * Callers:
 *     DifRtlUpcaseUnicodeStringToCountedOemStringWrapper
 *     RtlIsNameLegalDOS8Dot3
 * Callees:
 *     AllocateOrValidateCharStringBuffer
 *     ExFreePool
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUnicodeToUTF8N
 *     UpcaseUnicodeToMultiByteNHelper
 *     UpcaseUnicodeToSingleByteNHelper
 *     UpcaseUnicodeToUTF8NHelper
 */

NTSTATUS __stdcall RtlUpcaseUnicodeStringToCountedOemString(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v5; // edi
  ULONG UnicodeStringByteCount; // ebx
  wchar_t *Buffer; // r14
  _WORD *CurrentServerSiloGlobals; // rax
  ULONG v9; // edx
  char v10; // bl
  PVOID *p_Buffer; // r13
  NTSTATUS result; // eax
  __int64 v13; // rcx
  unsigned __int16 *v14; // r14
  ULONG MaximumLength; // r15d
  CHAR *v16; // r12
  unsigned int v17; // edi
  _QWORD *v18; // rax
  __int16 v19; // r8
  int v20; // eax
  __int64 v21; // rcx
  NTSTATUS v22; // edi
  unsigned int v23; // r9d
  char IsUtf8Process; // al
  _QWORD *v25; // rax
  __int64 v26; // r12
  __int16 v27; // r11
  __int16 v28; // r15
  unsigned int v29; // edx
  unsigned int v30; // r8d
  unsigned int Length; // ecx
  __int64 v32; // r10
  __int64 v33; // r9
  __int16 v34; // cx
  bool v35; // cf
  __int16 v36; // cx
  signed __int32 v37[8]; // [rsp+0h] [rbp-98h] BYREF
  char v38; // [rsp+40h] [rbp-58h]
  unsigned int v39; // [rsp+44h] [rbp-54h]
  NTSTATUS v40; // [rsp+48h] [rbp-50h]
  unsigned int v41; // [rsp+4Ch] [rbp-4Ch]
  unsigned __int16 *p_MaximumLength; // [rsp+50h] [rbp-48h]
  ULONG UTF8StringActualByteCount; // [rsp+B8h] [rbp+20h] BYREF

  v5 = 0;
  UTF8StringActualByteCount = 0;
  UnicodeStringByteCount = SourceString->Length;
  Buffer = SourceString->Buffer;
  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( (_WORD)UnicodeStringByteCount )
    {
      RtlUnicodeToUTF8N(0LL, 0, &UTF8StringActualByteCount, Buffer, UnicodeStringByteCount);
      v5 = UTF8StringActualByteCount;
    }
    goto LABEL_4;
  }
  _InterlockedOr(v37, 0);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v9 = UnicodeStringByteCount >> 1;
  if ( !CurrentServerSiloGlobals[522] )
  {
    v5 = UnicodeStringByteCount >> 1;
LABEL_4:
    v10 = 1;
    goto LABEL_5;
  }
  v35 = (unsigned __int16)UnicodeStringByteCount < 2u;
  v10 = 1;
  if ( !v35 )
  {
    do
    {
      v36 = *(_WORD *)(*((_QWORD *)CurrentServerSiloGlobals + 134) + 2LL * *Buffer++);
      v5 += (HIBYTE(v36) != 0) + 1;
      --v9;
    }
    while ( v9 );
  }
LABEL_5:
  UTF8StringActualByteCount = v5;
  if ( !v5 )
  {
    *(_DWORD *)&DestinationString->Length = 0;
    DestinationString->Buffer = 0LL;
    return 0;
  }
  if ( v5 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  p_MaximumLength = &DestinationString->MaximumLength;
  p_Buffer = (PVOID *)&DestinationString->Buffer;
  result = AllocateOrValidateCharStringBuffer(
             AllocateDestinationString,
             v5,
             &DestinationString->Buffer,
             &DestinationString->MaximumLength);
  v40 = result;
  if ( result >= 0 )
  {
    v14 = SourceString->Buffer;
    MaximumLength = DestinationString->MaximumLength;
    v16 = (CHAR *)*p_Buffer;
    v17 = SourceString->Length >> 1;
    LOBYTE(v13) = 1;
    if ( RtlpIsUtf8Process(v13) )
    {
      v20 = UpcaseUnicodeToUTF8NHelper(v16, MaximumLength, &UTF8StringActualByteCount, (__int64)v14, v17);
    }
    else
    {
      _InterlockedOr(v37, 0);
      v18 = PsGetCurrentServerSiloGlobals();
      if ( *((_WORD *)v18 + 554) == v19 )
      {
        v20 = UpcaseUnicodeToSingleByteNHelper(
                (__int64)v16,
                MaximumLength,
                &UTF8StringActualByteCount,
                (__int64)v14,
                v17,
                v18[142],
                v18[141]);
      }
      else
      {
        v20 = UpcaseUnicodeToMultiByteNHelper(v16, MaximumLength, &UTF8StringActualByteCount, v14, v17);
      }
    }
    v22 = v20;
    v40 = v20;
    LOBYTE(v23) = 0;
    if ( v20 < 0
      || (DestinationString->Length = UTF8StringActualByteCount,
          LOBYTE(v21) = 1,
          IsUtf8Process = RtlpIsUtf8Process(v21),
          LOBYTE(v23) = 0,
          IsUtf8Process) )
    {
LABEL_37:
      if ( v22 < 0 && AllocateDestinationString != (_BYTE)v23 )
      {
        ExFreePool(*p_Buffer);
        *p_Buffer = 0LL;
        *p_MaximumLength = 0;
      }
      return v22;
    }
    _InterlockedOr(v37, 0);
    v39 = 0;
    v38 = 1;
    v25 = PsGetCurrentServerSiloGlobals();
    v26 = v25[148];
    v27 = *((_WORD *)v25 + 550);
    LOWORD(UTF8StringActualByteCount) = v27;
    v28 = *((_WORD *)v25 + 552);
    v29 = v23;
    v39 = v23;
    if ( *((_WORD *)v25 + 554) == (_WORD)v23 )
    {
      while ( v29 < DestinationString->Length )
      {
        if ( *((char *)*p_Buffer + v29) == (unsigned __int8)v27 && SourceString->Buffer[v29] != v28 )
        {
          goto LABEL_23;
        }
        v39 = ++v29;
      }
LABEL_24:
      if ( !v10 )
      {
        v22 = STATUS_UNMAPPABLE_CHARACTER;
      }
      v40 = v22;
      goto LABEL_37;
    }
    v30 = v23;
    v41 = v23;
    while ( 1 )
    {
      Length = DestinationString->Length;
      if ( v29 >= Length )
      {
        goto LABEL_24;
      }
      v32 = *((unsigned __int8 *)*p_Buffer + v29);
      if ( *(_WORD *)(v26 + 2 * v32) == (_WORD)v23 )
      {
        goto LABEL_20;
      }
      v33 = v29 + 1;
      if ( (unsigned int)v33 >= Length )
      {
        break;
      }
      v34 = ((char)v32 << 8) | *((unsigned __int8 *)*p_Buffer + v33);
      ++v29;
      v39 = v33;
      if ( v34 == v27 && SourceString->Buffer[v30] != v28 )
      {
        LOBYTE(v23) = 0;
LABEL_23:
        v10 = v23;
        v38 = v23;
        goto LABEL_24;
      }
LABEL_21:
      v39 = ++v29;
      v41 = ++v30;
      LOWORD(v23) = 0;
    }
    LOBYTE(v23) = 0;
LABEL_20:
    if ( (char)v32 == (unsigned __int8)v27 && SourceString->Buffer[v30] != v28 )
    {
      goto LABEL_23;
    }
    goto LABEL_21;
  }
  return result;
}
