/*
 * XREFs of LdrpAppendAnsiStringToFilenameBuffer
 * Callers:
 *     LdrpAddRedirectedFunction
 *     LdrpEnclaveAddDependentModule
 *     LdrpResolveForwarder
 * Callees:
 *     memmove
 *     NtdllpReallocateStringRoutine
 *     RtlAnsiStringToUnicodeString
 *     RtlpAllocateAtom
 *     RtlUTF8ToUnicodeN
 */

__int64 __fastcall LdrpAppendAnsiStringToFilenameBuffer(unsigned __int16 *a1, const ANSI_STRING *a2)
{
  ULONG UTF8StringByteCount; // eax
  const CHAR *Buffer; // r9
  ULONG v6; // edx
  ULONG v7; // edi
  unsigned int v8; // edi
  __int64 v9; // rax
  unsigned __int16 *v11; // rdx
  PVOID Atom; // rbx
  signed __int32 v13[8]; // [rsp+0h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+58h] [rbp+10h] BYREF

  UTF8StringByteCount = a2->Length;
  DestinationString = 0LL;
  if ( !(_WORD)UTF8StringByteCount )
  {
    return 0LL;
  }
  Buffer = a2->Buffer;
  UnicodeStringActualByteCount = 0;
  _InterlockedOr(v13, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    RtlUTF8ToUnicodeN(0LL, 0, &UnicodeStringActualByteCount, Buffer, UTF8StringByteCount);
    v6 = UnicodeStringActualByteCount;
  }
  else
  {
    _InterlockedOr(v13, 0);
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      v6 = 0;
      while ( UTF8StringByteCount )
      {
        if ( *(_WORD *)(qword_1801C3020 + 2LL * *(unsigned __int8 *)Buffer) )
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
          v6 += 2;
          ++Buffer;
          --UTF8StringByteCount;
        }
      }
    }
    else
    {
      v6 = 2 * UTF8StringByteCount;
    }
  }
  v7 = v6 + *a1;
  if ( v7 + 2 > a1[1] )
  {
    if ( v7 + 2 > 0xFFFE )
    {
      return 3221225734LL;
    }
    v11 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
    v8 = (v7 + 65) & 0xFFFFFFC0;
    if ( v8 > 0xFFFE )
    {
      v8 = 65534;
    }
    if ( v11 == a1 + 8 )
    {
      Atom = RtlpAllocateAtom(v8);
      if ( !Atom )
      {
        return 3221225495LL;
      }
      if ( *a1 )
      {
        memmove(Atom, *((const void **)a1 + 1), *a1);
      }
    }
    else
    {
      Atom = NtdllpReallocateStringRoutine(v8, v11);
      if ( !Atom )
      {
        return 3221225495LL;
      }
    }
    *((_QWORD *)a1 + 1) = Atom;
    a1[1] = v8;
    goto LABEL_8;
  }
  LOWORD(v8) = a1[1];
LABEL_8:
  v9 = *a1;
  DestinationString.Buffer = (wchar_t *)(*((_QWORD *)a1 + 1) + v9);
  DestinationString.MaximumLength = v8 - v9;
  DestinationString.Length = 0;
  RtlAnsiStringToUnicodeString(&DestinationString, a2, 0);
  *a1 += DestinationString.Length;
  return 0LL;
}
