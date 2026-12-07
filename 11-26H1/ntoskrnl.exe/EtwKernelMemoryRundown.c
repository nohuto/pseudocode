/*
 * XREFs of EtwKernelMemoryRundown
 * Callers:
 *     PopEndMirroring
 * Callees:
 *     __security_check_cookie
 *     EtwpKernelTraceRundown
 */

char EtwKernelMemoryRundown()
{
  __int64 v0; // rax
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v5; // rcx
  _OWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF

  LOBYTE(v0) = EtwpHostSiloState;
  memset(v7, 0, sizeof(v7));
  v1 = *(_DWORD *)(EtwpHostSiloState + 4520);
  DWORD1(v7[0]) = 8;
  while ( _BitScanForward((unsigned int *)&v5, v1) )
  {
    v1 &= v1 - 1;
    v2 = (unsigned int)v5;
    v3 = 32 * v5;
    v0 = v3 + EtwpHostSiloState + 4556;
    if ( v0 )
    {
      LODWORD(v0) = *(_DWORD *)(v3 + EtwpHostSiloState + 4576);
      if ( (v0 & 1) != 0 )
      {
        LOBYTE(v0) = EtwpKernelTraceRundown(
                       (__int64)v7,
                       EtwpHostSiloState,
                       *(unsigned __int8 *)(EtwpHostSiloState + 2 * v2 + 4504),
                       0,
                       0LL,
                       0);
      }
    }
  }
  return v0;
}
