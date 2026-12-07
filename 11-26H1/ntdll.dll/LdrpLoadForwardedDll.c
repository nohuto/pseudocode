/*
 * XREFs of LdrpLoadForwardedDll
 * Callers:
 *     LdrpGetDelayloadExportDll
 *     LdrpResolveProcedureAddress
 * Callees:
 *     __security_check_cookie
 *     LdrpLoadDllInternal
 *     LdrpPreprocessDllName
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtdllpReallocateStringRoutine
 *     RtlAnsiStringToUnicodeString
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlRaiseException
 *     RtlUTF8ToUnicodeN
 */

__int64 __fastcall LdrpLoadForwardedDll(
        PCANSI_STRING SourceString,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        int a5,
        __int64 a6)
{
  int v9; // ebx
  ULONG UTF8StringByteCount; // eax
  char *Buffer; // r9
  ULONG v12; // edx
  unsigned __int16 Length; // cx
  ULONG v14; // r8d
  unsigned int v15; // edi
  __int64 v16; // rdi
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // rsi
  unsigned __int64 ActiveFrame; // rbx
  wchar_t *v20; // rsi
  wchar_t *Atom; // rax
  signed __int32 v22[8]; // [rsp+0h] [rbp-3C8h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+50h] [rbp-378h] BYREF
  _DWORD v24[5]; // [rsp+54h] [rbp-374h] BYREF
  __int64 v25; // [rsp+68h] [rbp-360h]
  _QWORD v26[2]; // [rsp+70h] [rbp-358h] BYREF
  __int128 v27; // [rsp+80h] [rbp-348h] BYREF
  __int128 v28; // [rsp+90h] [rbp-338h]
  __int128 v29; // [rsp+A0h] [rbp-328h]
  __int64 v30; // [rsp+B0h] [rbp-318h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+C0h] [rbp-308h] BYREF
  UNICODE_STRING v32; // [rsp+160h] [rbp-268h] BYREF
  __int16 v33; // [rsp+170h] [rbp-258h] BYREF
  _BYTE v34[254]; // [rsp+172h] [rbp-256h] BYREF
  UNICODE_STRING v35; // [rsp+270h] [rbp-158h] BYREF
  __int16 v36; // [rsp+280h] [rbp-148h] BYREF
  _BYTE v37[254]; // [rsp+282h] [rbp-146h] BYREF
  _UNKNOWN *retaddr; // [rsp+3C8h] [rbp+0h]

  v25 = a6;
  *(_DWORD *)(&v35.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v37, 0, 0xFEuLL);
  memset(v24, 0, sizeof(v24));
  *(_DWORD *)(&v32.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v34, 0, 0xFEuLL);
  v35.Buffer = (wchar_t *)&v36;
  *(_DWORD *)&v35.Length = 0x1000000;
  v36 = 0;
  v32.Buffer = (wchar_t *)&v33;
  *(_DWORD *)&v32.Length = 0x1000000;
  v33 = 0;
  v9 = 0;
  UTF8StringByteCount = SourceString->Length;
  if ( !(_WORD)UTF8StringByteCount )
  {
    goto LABEL_9;
  }
  UnicodeStringActualByteCount = 0;
  Buffer = SourceString->Buffer;
  _InterlockedOr(v22, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    RtlUTF8ToUnicodeN(0LL, 0, &UnicodeStringActualByteCount, Buffer, UTF8StringByteCount);
    v12 = UnicodeStringActualByteCount;
  }
  else
  {
    _InterlockedOr(v22, 0);
    v12 = 0;
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      while ( UTF8StringByteCount )
      {
        if ( *(_WORD *)(qword_1801C3020 + 2LL * (unsigned __int8)*Buffer) )
        {
          if ( UTF8StringByteCount == 1 )
          {
            v12 += 2;
            break;
          }
          UTF8StringByteCount -= 2;
          v12 += 2;
          Buffer += 2;
        }
        else
        {
          --UTF8StringByteCount;
          v12 += 2;
          ++Buffer;
        }
      }
    }
    else
    {
      v12 = 2 * UTF8StringByteCount;
    }
  }
  Length = v32.Length;
  v14 = v12 + v32.Length;
  LOWORD(v15) = v32.MaximumLength;
  if ( v14 + 2 > v32.MaximumLength )
  {
    if ( v14 + 2 > 0xFFFE )
    {
      v9 = -1073741562;
      goto LABEL_7;
    }
    v15 = (v14 + 65) & 0xFFFFFFC0;
    if ( v15 > 0xFFFE )
    {
      v15 = 65534;
    }
    if ( (__int16 *)v32.Buffer == &v33 )
    {
      Atom = (wchar_t *)RtlpAllocateAtom(v15);
      v20 = Atom;
      if ( Atom )
      {
        Length = v32.Length;
        if ( !v32.Length )
        {
LABEL_42:
          if ( v20 )
          {
            v32.Buffer = v20;
            v32.MaximumLength = v15;
          }
          else
          {
            v9 = -1073741801;
            LOWORD(v15) = v32.MaximumLength;
          }
          goto LABEL_7;
        }
        memmove(Atom, v32.Buffer, v32.Length);
      }
    }
    else
    {
      v20 = (wchar_t *)NtdllpReallocateStringRoutine(v15, v32.Buffer);
    }
    Length = v32.Length;
    goto LABEL_42;
  }
LABEL_7:
  if ( v9 >= 0 )
  {
    *(_QWORD *)&v24[3] = (char *)v32.Buffer + Length;
    LOWORD(v24[1]) = 0;
    HIWORD(v24[1]) = v15 - Length;
    RtlAnsiStringToUnicodeString((PUNICODE_STRING)&v24[1], SourceString, 0);
    v32.Length += LOWORD(v24[1]);
  }
LABEL_9:
  v24[0] = v9;
  if ( v9 < 0 )
  {
    goto LABEL_21;
  }
  v26[0] = 72LL;
  v26[1] = 1LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v16 = a4[17];
  ActivationContextStackPointer = NtCurrentTeb()->ActivationContextStackPointer;
  if ( ActivationContextStackPointer )
  {
    ActiveFrame = (unsigned __int64)ActivationContextStackPointer->ActiveFrame;
  }
  else
  {
    ActiveFrame = 0LL;
  }
  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  if ( v26[0] >= 0x48uLL )
  {
    *((_QWORD *)&v28 + 1) = ~ActiveFrame;
    *(_QWORD *)&v29 = ~v16;
    *((_QWORD *)&v29 + 1) = retaddr;
  }
  if ( ActiveFrame && (*(_DWORD *)(ActiveFrame + 16) & 0x70) != 0x20 )
  {
    ExceptionRecord.NumberParameters = 4;
    ExceptionRecord.ExceptionInformation[0] = (unsigned __int64)ActivationContextStackPointer;
    ExceptionRecord.ExceptionInformation[1] = ActiveFrame;
    ExceptionRecord.ExceptionInformation[2] = ActiveFrame;
    ExceptionRecord.ExceptionInformation[3] = *(unsigned int *)(ActiveFrame + 16);
    ExceptionRecord.ExceptionCode = -1072365548;
    ExceptionRecord.ExceptionFlags = 1;
    RtlRaiseException(&ExceptionRecord);
    goto LABEL_18;
  }
  *(_QWORD *)&v27 = ActiveFrame;
  *((_QWORD *)&v27 + 1) = v16;
  LODWORD(v28) = 32;
  if ( ActiveFrame )
  {
    if ( *(_QWORD *)(ActiveFrame + 8) == v16 )
    {
      goto LABEL_17;
    }
LABEL_33:
    ActivationContextStackPointer->ActiveFrame = (_RTL_ACTIVATION_CONTEXT_STACK_FRAME *)&v27;
    goto LABEL_18;
  }
  if ( v16 )
  {
    goto LABEL_33;
  }
LABEL_17:
  LODWORD(v28) = 48;
LABEL_18:
  UnicodeStringActualByteCount = 0;
  v24[0] = LdrpPreprocessDllName(&v32, &v35, (__int64)a4, (int *)&UnicodeStringActualByteCount);
  if ( v24[0] >= 0 )
  {
    LdrpLoadDllInternal(&v35, a4, a3, v25, (__int64)v24, 0LL, 0);
  }
  RtlDeactivateActivationContextUnsafeFast((__int64)v26);
LABEL_21:
  if ( &v33 != (__int16 *)v32.Buffer )
  {
    RtlpSysVolFree(v32.Buffer);
  }
  v32.Buffer = (wchar_t *)&v33;
  *(_DWORD *)&v32.Length = 0x1000000;
  v33 = 0;
  if ( &v36 != (__int16 *)v35.Buffer )
  {
    RtlpSysVolFree(v35.Buffer);
  }
  return v24[0];
}
