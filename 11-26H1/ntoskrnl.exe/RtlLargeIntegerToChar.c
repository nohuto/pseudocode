/*
 * XREFs of RtlLargeIntegerToChar
 * Callers:
 *     ExpWnfWriteStateData
 *     RtlInt64ToUnicodeString
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

NTSTATUS RtlLargeIntegerToChar(PLARGE_INTEGER Value, ULONG Base, LONG OutputLength, PSTR String)
{
  int v6; // r8d
  __int64 v7; // r10
  char *v8; // r9
  unsigned __int64 QuadPart; // rax
  char *v10; // rdi
  unsigned __int64 v11; // rdx
  __int64 v12; // rdx
  char *v13; // r15
  int v14; // esp
  __int64 v15; // rdi
  bool v16; // cc
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rtt
  LONG v20; // esi
  unsigned int v21; // ebx
  char v22; // [rsp+61h] [rbp-37h] BYREF

  switch ( Base )
  {
    case 0u:
      Base = 10;
LABEL_23:
      v6 = 0;
      v7 = 0LL;
      break;
    case 0x10u:
      v6 = 4;
      v7 = 15LL;
      break;
    case 0xAu:
      goto LABEL_23;
    case 2u:
      v6 = 1;
      v7 = 1LL;
      break;
    case 8u:
      v6 = 3;
      v7 = 7LL;
      break;
    default:
      return STATUS_INVALID_PARAMETER;
  }
  v8 = &v22;
  QuadPart = Value->QuadPart;
  if ( v6 )
  {
    do
    {
      v10 = v8;
      v11 = QuadPart;
      QuadPart >>= v6;
      --v8;
      v12 = v7 & v11;
      *v8 = *((_BYTE *)RtlpIntegerChars + v12);
    }
    while ( QuadPart );
  }
  else
  {
    v18 = Base;
    do
    {
      v10 = v8;
      v19 = QuadPart;
      QuadPart /= v18;
      v12 = v19 % v18;
      *--v8 = *((_BYTE *)RtlpIntegerChars + (unsigned int)(v19 % v18));
    }
    while ( QuadPart );
  }
  v13 = v10 - 1;
  v15 = (unsigned int)(v14 + 97 - (_DWORD)v8);
  if ( OutputLength >= 0 )
  {
    goto LABEL_7;
  }
  v20 = OutputLength;
  OutputLength = -OutputLength;
  v16 = (int)v15 <= OutputLength;
  if ( (int)v15 < OutputLength )
  {
    v21 = OutputLength - v15;
    LOBYTE(v12) = 48;
    memset_0(String, v12, v21);
    String += v21;
    OutputLength = -v21 - v20;
LABEL_7:
    v16 = (int)v15 <= OutputLength;
  }
  if ( !v16 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  memmove(String, v13, (unsigned int)v15);
  if ( (int)v15 < OutputLength )
  {
    String[v15] = 0;
  }
  return 0;
}
