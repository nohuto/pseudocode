/*
 * XREFs of ExpWnfComposeValueName
 * Callers:
 *     ExpWnfDeletePermanentName
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfLookupPermanentName
 *     ExpWnfPopulateStateData
 *     ExpWnfRegisterPermanentName
 * Callees:
 *     RtlCopyVolatileMemory
 *     RtlInt64ToUnicodeString
 */

int __fastcall ExpWnfComposeValueName(__int64 a1, UNICODE_STRING *a2)
{
  wchar_t *v3; // rax
  __int64 v4; // r9
  __int64 v5; // rbx
  wchar_t *Buffer; // r8
  bool v7; // zf
  ULONGLONG Value; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  Value = 0LL;
  v10 = a1 ^ 0x41C64E6DA3BC0074LL;
  RtlCopyVolatileMemory(&Value, &v10, 8uLL);
  LODWORD(v3) = RtlInt64ToUnicodeString(Value, 0x10u, a2);
  LODWORD(v4) = a2->Length >> 1;
  LODWORD(v5) = 16 - v4;
  a2->Length = 32;
  if ( (_DWORD)v4 )
  {
    do
    {
      Buffer = a2->Buffer;
      v7 = (_DWORD)v4 == 1;
      v4 = (unsigned int)(v4 - 1);
      LODWORD(v3) = Buffer[v4];
      Buffer[(unsigned int)(v4 + v5)] = (unsigned __int16)v3;
    }
    while ( !v7 );
  }
  if ( (_DWORD)v5 )
  {
    do
    {
      v3 = a2->Buffer;
      v7 = (_DWORD)v5 == 1;
      v5 = (unsigned int)(v5 - 1);
      v3[v5] = 48;
    }
    while ( !v7 );
  }
  return (int)v3;
}
