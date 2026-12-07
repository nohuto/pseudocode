/*
 * XREFs of RtlExpandEnvironmentStrings
 * Callers:
 *     RtlGetPersistedStateLocation
 * Callees:
 *     RtlQueryEnvironmentVariable
 */

NTSTATUS RtlExpandEnvironmentStrings(
        PVOID Environment,
        PCWSTR Source,
        SIZE_T SourceLength,
        PWSTR Destination,
        SIZE_T DestinationLength,
        PSIZE_T ReturnLength)
{
  NTSTATUS v6; // r14d
  ULONG_PTR v7; // rbp
  SIZE_T v8; // rbx
  SIZE_T ValueLength; // r12
  PCWSTR v12; // rsi
  NTSTATUS result; // eax
  SIZE_T v14; // r15
  SIZE_T v15; // rax
  NTSTATUS v16; // edx
  ULONG_PTR v17; // rax
  PVOID v18; // [rsp+80h] [rbp+8h]
  ULONG_PTR v19; // [rsp+90h] [rbp+18h] BYREF

  v18 = Environment;
  v6 = 0;
  v7 = 0LL;
  v8 = SourceLength;
  ValueLength = DestinationLength;
  v19 = 0LL;
  if ( !SourceLength )
  {
    goto LABEL_23;
  }
  do
  {
    if ( *Source != 37 )
    {
      goto LABEL_3;
    }
    v14 = 0LL;
    v15 = v8 - 1;
    v12 = Source + 1;
    if ( v8 == 1 )
    {
      goto LABEL_3;
    }
    while ( *v12 != 37 )
    {
      ++v12;
      if ( ++v14 >= v15 )
      {
        goto LABEL_3;
      }
    }
    if ( v14
      && v14 < v15
      && ((v16 = RtlQueryEnvironmentVariable(Environment, Source + 1, v14, Destination, ValueLength, &v19),
           (int)(v16 + 0x80000000) < 0)
       || v16 == STATUS_BUFFER_TOO_SMALL) )
    {
      v17 = v19 + v7;
      v7 = v19 + v7 - 1;
      if ( v16 != STATUS_BUFFER_TOO_SMALL )
      {
        v7 = v17;
      }
      v8 += -2LL - v14;
      if ( v16 < 0 )
      {
        v6 = v16;
      }
      else
      {
        ValueLength -= v19;
        Destination += v19;
      }
    }
    else
    {
LABEL_3:
      if ( v6 >= 0 )
      {
        if ( ValueLength <= 1 )
        {
          v6 = STATUS_BUFFER_TOO_SMALL;
        }
        else
        {
          --ValueLength;
          *Destination++ = *Source;
        }
      }
      ++v7;
      v12 = Source;
      --v8;
    }
    Environment = v18;
    Source = v12 + 1;
  }
  while ( v8 );
  if ( v6 >= 0 )
  {
LABEL_23:
    if ( ValueLength )
    {
      *Destination = 0;
    }
    else
    {
      v6 = STATUS_BUFFER_TOO_SMALL;
    }
  }
  result = v6;
  if ( ReturnLength )
  {
    *ReturnLength = v7 + 1;
  }
  return result;
}
