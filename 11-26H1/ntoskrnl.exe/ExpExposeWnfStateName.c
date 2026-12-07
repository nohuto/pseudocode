/*
 * XREFs of ExpExposeWnfStateName
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpWnfPopulateStateData
 *     NtCreateWnfStateName
 * Callees:
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

volatile void *__fastcall ExpExposeWnfStateName(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rcx
  __int64 Source; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 ^ 0x41C64E6DA3BC0074LL;
  Source = v3;
  if ( a3 )
  {
    return (volatile void *)RtlWriteULong64ToUser(a2, v3);
  }
  else
  {
    return RtlCopyVolatileMemory(a2, &Source, 8uLL);
  }
}
