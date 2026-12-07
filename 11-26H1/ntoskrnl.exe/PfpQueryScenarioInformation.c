/*
 * XREFs of PfpQueryScenarioInformation
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     PfpScenCtxQueryScenarioInformation
 *     ProbeForRead
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PfpQueryScenarioInformation(__int64 a1, char a2, _DWORD *a3)
{
  volatile void *v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  volatile void *v10; // rcx
  _OWORD Destination[2]; // [rsp+28h] [rbp-40h] BYREF

  memset(Destination, 0, sizeof(Destination));
  if ( *(_DWORD *)(a1 + 24) != 32 )
  {
    return 3221225990LL;
  }
  if ( a2 )
  {
    ProbeForRead(*(volatile void **)(a1 + 16), 1uLL, 8u);
  }
  v7 = *(volatile void **)(a1 + 16);
  if ( a2 )
  {
    RtlCopyFromUser(Destination, v7, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, v7, 0x20uLL);
  }
  if ( LODWORD(Destination[0]) != 4 )
  {
    return 3221225485LL;
  }
  PfpScenCtxQueryScenarioInformation((ULONG_PTR)&qword_140E67470, (__int64)Destination, v8, v9);
  if ( a2 )
  {
    ProbeForWrite(*(volatile void **)(a1 + 16), 0x20uLL, 8u);
  }
  v10 = *(volatile void **)(a1 + 16);
  if ( a2 )
  {
    RtlCopyToUser(v10, Destination, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(v10, Destination, 0x20uLL);
  }
  *a3 = 32;
  return 0LL;
}
