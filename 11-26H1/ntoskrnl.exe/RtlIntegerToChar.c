/*
 * XREFs of RtlIntegerToChar
 * Callers:
 *     CmpInitializeRegistryNode
 *     RtlIntegerToUnicodeString
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

NTSTATUS RtlIntegerToChar(ULONG Value, ULONG Base, LONG OutputLength, PSTR String)
{
  ULONG v6; // r8d
  int v8; // ecx
  int v9; // edx
  int v10; // r9d
  char *v11; // rsi
  ULONG v12; // edx
  __int64 v13; // rax
  __int64 *v14; // rdx
  int v15; // esp
  __int64 v16; // rdi
  bool v17; // cc
  LONG v19; // r14d
  unsigned int v20; // ebx
  char v21; // [rsp+41h] [rbp-27h] BYREF

  v6 = Base;
  switch ( Base )
  {
    case 0u:
      v6 = 10;
      goto LABEL_6;
    case 0xAu:
LABEL_6:
      v8 = 0;
      v9 = 0;
      break;
    case 0x10u:
      v8 = 4;
      v9 = 15;
      break;
    case 2u:
      v8 = 1;
      v9 = 1;
      break;
    case 8u:
      v8 = 3;
      v9 = 7;
      break;
    default:
      return STATUS_INVALID_PARAMETER;
  }
  v10 = v8 != 0 ? v9 : 0;
  v11 = &v21;
  do
  {
    if ( v8 )
    {
      v12 = Value & v10;
      Value >>= v8;
    }
    else
    {
      v12 = Value % v6;
      Value /= v6;
    }
    --v11;
    v13 = v12;
    v14 = RtlpIntegerChars;
    *v11 = *((_BYTE *)RtlpIntegerChars + v13);
  }
  while ( Value );
  v16 = (unsigned int)(v15 + 65 - (_DWORD)v11);
  if ( OutputLength >= 0 )
  {
    goto LABEL_12;
  }
  v19 = OutputLength;
  OutputLength = -OutputLength;
  v17 = (int)v16 <= OutputLength;
  if ( (int)v16 < OutputLength )
  {
    v20 = OutputLength - v16;
    LOBYTE(v14) = 48;
    memset_0(String, (int)v14, v20);
    String += v20;
    OutputLength = -v20 - v19;
LABEL_12:
    v17 = (int)v16 <= OutputLength;
  }
  if ( !v17 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  memmove(String, v11, (unsigned int)v16);
  if ( (int)v16 < OutputLength )
  {
    String[v16] = 0;
  }
  return 0;
}
