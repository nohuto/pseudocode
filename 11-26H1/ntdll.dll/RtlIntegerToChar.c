/*
 * XREFs of RtlIntegerToChar
 * Callers:
 *     RtlIntegerToUnicodeString
 *     RtlpComputeLangListCheckSum
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 */

NTSTATUS RtlIntegerToChar(ULONG Value, ULONG Base, LONG OutputLength, PSTR String)
{
  PSTR v4; // r15
  ULONG v6; // r11d
  int v8; // ecx
  int v9; // r8d
  char *v10; // rbx
  __int64 v11; // rdx
  int v12; // esp
  __int64 v13; // rdi
  bool v14; // cc
  LONG v16; // esi
  unsigned int v17; // r14d
  char v18; // [rsp+41h] [rbp-27h] BYREF

  v4 = String;
  v6 = Base;
  switch ( Base )
  {
    case 0x10u:
      v8 = 4;
      v9 = 15;
      break;
    case 0u:
      v6 = 10;
      goto LABEL_4;
    case 0xAu:
LABEL_4:
      v8 = 0;
      v9 = 0;
      break;
    case 8u:
      v8 = 3;
      v9 = 7;
      break;
    case 2u:
      v8 = 1;
      v9 = 1;
      break;
    default:
      return STATUS_INVALID_PARAMETER;
  }
  if ( !v8 )
  {
    v9 = 0;
  }
  v10 = &v18;
  do
  {
    if ( v8 )
    {
      v11 = Value & v9;
      Value >>= v8;
    }
    else
    {
      v11 = Value % v6;
      Value /= v6;
    }
    *--v10 = RtlpIntegerChars[v11];
  }
  while ( Value );
  v13 = (unsigned int)(v12 + 65 - (_DWORD)v10);
  if ( OutputLength >= 0 )
  {
    goto LABEL_13;
  }
  v16 = OutputLength;
  OutputLength = -OutputLength;
  v14 = (int)v13 <= OutputLength;
  if ( (int)v13 < OutputLength )
  {
    v17 = OutputLength - v13;
    LOBYTE(v11) = 48;
    memset_thunk_772440563353939046(String, v11, v17);
    v4 += v17;
    OutputLength = -v17 - v16;
LABEL_13:
    v14 = (int)v13 <= OutputLength;
  }
  if ( !v14 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  memmove(v4, v10, (unsigned int)v13);
  if ( (int)v13 < OutputLength )
  {
    v4[v13] = 0;
  }
  return 0;
}
