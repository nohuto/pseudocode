/*
 * XREFs of RtlExpandEnvironmentStrings_U
 * Callers:
 *     RtlpCallQueryRegistryRoutine
 *     RtlpLookupSafeCurDirList
 *     sxsisol_ExpandEnvironmentStrings_UEx
 * Callees:
 *     RtlQueryEnvironmentVariable
 */

NTSTATUS RtlExpandEnvironmentStrings_U(
        PVOID Environment,
        PCUNICODE_STRING Source,
        PUNICODE_STRING Destination,
        PULONG ReturnedLength)
{
  NTSTATUS v4; // r14d
  ULONG_PTR v5; // rbp
  wchar_t *Buffer; // rdi
  SIZE_T ValueLength; // r12
  unsigned __int64 v8; // rbx
  wchar_t *v9; // r13
  wchar_t *v10; // rsi
  unsigned __int64 v11; // rbp
  NTSTATUS result; // eax
  SIZE_T v13; // r15
  SIZE_T v14; // rax
  NTSTATUS v15; // r8d
  ULONG_PTR v16; // rcx
  PVOID v17; // [rsp+90h] [rbp+8h]
  ULONG_PTR ReturnLength; // [rsp+98h] [rbp+10h] BYREF
  PUNICODE_STRING v19; // [rsp+A0h] [rbp+18h]
  PULONG v20; // [rsp+A8h] [rbp+20h]

  v20 = ReturnedLength;
  v19 = Destination;
  v17 = Environment;
  v4 = 0;
  v5 = 0LL;
  Buffer = Source->Buffer;
  ValueLength = (unsigned __int64)Destination->MaximumLength >> 1;
  v8 = (unsigned __int64)Source->Length >> 1;
  v9 = Destination->Buffer;
  ReturnLength = 0LL;
  if ( !v8 )
  {
    goto LABEL_27;
  }
  do
  {
    if ( *Buffer != 37 )
    {
      goto LABEL_3;
    }
    v13 = 0LL;
    v14 = v8 - 1;
    v10 = Buffer + 1;
    if ( v8 == 1 )
    {
      goto LABEL_3;
    }
    while ( *v10 != 37 )
    {
      ++v10;
      if ( ++v13 >= v14 )
      {
        goto LABEL_3;
      }
    }
    if ( v13
      && v13 < v14
      && ((v15 = RtlQueryEnvironmentVariable(Environment, Buffer + 1, v13, v9, ValueLength, &ReturnLength),
           (int)(v15 + 0x80000000) < 0)
       || v15 == STATUS_BUFFER_TOO_SMALL) )
    {
      v16 = ReturnLength + v5;
      v5 = ReturnLength + v5 - 1;
      if ( v15 != STATUS_BUFFER_TOO_SMALL )
      {
        v5 = v16;
      }
      v8 += -2LL - v13;
      if ( v15 < 0 )
      {
        v4 = v15;
      }
      else
      {
        ValueLength -= ReturnLength;
        v9 += ReturnLength;
      }
    }
    else
    {
LABEL_3:
      if ( v4 >= 0 )
      {
        if ( ValueLength <= 1 )
        {
          v4 = STATUS_BUFFER_TOO_SMALL;
        }
        else
        {
          --ValueLength;
          *v9++ = *Buffer;
        }
      }
      ++v5;
      v10 = Buffer;
      --v8;
    }
    Environment = v17;
    Buffer = v10 + 1;
  }
  while ( v8 );
  if ( v4 >= 0 )
  {
LABEL_27:
    if ( ValueLength )
    {
      *v9 = 0;
    }
    else
    {
      v4 = STATUS_BUFFER_TOO_SMALL;
    }
  }
  v11 = v5 + 1;
  if ( v11 > 0x7FFF )
  {
    result = STATUS_UNSUCCESSFUL;
    if ( v20 )
    {
      *v20 = 0;
    }
  }
  else
  {
    if ( v4 >= 0 )
    {
      v19->Length = 2 * v11 - 2;
    }
    if ( v20 )
    {
      *v20 = 2 * v11;
    }
    return v4;
  }
  return result;
}
