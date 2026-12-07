/*
 * XREFs of RtlLargeIntegerToChar
 * Callers:
 *     RtlInt64ToUnicodeString
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 */

NTSTATUS RtlLargeIntegerToChar(PLARGE_INTEGER Value, ULONG Base, LONG OutputLength, PSTR String)
{
  int v7; // r8d
  __int64 v8; // r10
  char *v9; // r9
  unsigned __int64 QuadPart; // rax
  unsigned __int64 v11; // r8
  char *v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // rtt
  char *v15; // r15
  int v16; // esp
  __int64 v17; // rdi
  bool v18; // cc
  LONG v19; // esi
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdx
  char v22; // [rsp+61h] [rbp-37h] BYREF

  switch ( Base )
  {
    case 0u:
      Base = 10;
      goto LABEL_8;
    case 0xAu:
LABEL_8:
      v7 = 0;
      v8 = 0LL;
      break;
    case 0x10u:
      v7 = 4;
      v8 = 15LL;
      break;
    case 8u:
      v7 = 3;
      v8 = 7LL;
      break;
    case 2u:
      v7 = 1;
      v8 = 1LL;
      break;
    default:
      return STATUS_INVALID_PARAMETER;
  }
  v9 = &v22;
  QuadPart = Value->QuadPart;
  if ( v7 )
  {
    do
    {
      v12 = v9;
      v21 = QuadPart;
      QuadPart >>= v7;
      --v9;
      v13 = v8 & v21;
      *v9 = RtlpIntegerChars[v13];
    }
    while ( QuadPart );
  }
  else
  {
    v11 = Base;
    do
    {
      v12 = v9;
      v14 = QuadPart;
      QuadPart /= v11;
      v13 = v14 % v11;
      *--v9 = RtlpIntegerChars[(unsigned int)(v14 % v11)];
    }
    while ( QuadPart );
  }
  v15 = v12 - 1;
  v17 = (unsigned int)(v16 + 97 - (_DWORD)v9);
  if ( OutputLength >= 0 )
  {
    goto LABEL_13;
  }
  v19 = OutputLength;
  OutputLength = -OutputLength;
  v18 = (int)v17 <= OutputLength;
  if ( (int)v17 < OutputLength )
  {
    v20 = OutputLength - v17;
    LOBYTE(v13) = 48;
    memset_thunk_772440563353939046(String, v13, v20);
    String += v20;
    OutputLength = -v20 - v19;
LABEL_13:
    v18 = (int)v17 <= OutputLength;
  }
  if ( !v18 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  memmove(String, v15, (unsigned int)v17);
  if ( (int)v17 < OutputLength )
  {
    String[v17] = 0;
  }
  return 0;
}
