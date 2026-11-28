/*
 * XREFs of RawStartInetModule @ 0x14016DC20
 * Callers:
 *     <none>
 * Callees:
 *     InetInitializeTransport @ 0x1401C3FC0 (InetInitializeTransport.c)
 */

__int64 RawStartInetModule()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  _QWORD *v2; // rax
  __int64 result; // rax

  KeInitializeSpinLock(&RawEndpointMrswLock);
  v0 = 0LL;
  dword_1402353C8 = 0;
  do
  {
    v1 = v0++;
    v2 = &RawEndpointTable[2 * v1];
    v2[1] = v2;
    *v2 = v2;
  }
  while ( v0 != 256 );
  result = InetInitializeTransport(
             (int)&NPI_MS_RAW_MODULEID,
             255,
             (int)RawInitializeAf,
             (int)RawCleanupAf,
             0LL,
             (__int64)RawInitializeClient,
             (__int64)RawNlClientAddInterface,
             &RawInetTransport);
  if ( (int)result >= 0 )
    RawStartedModules |= 1uLL;
  return result;
}
