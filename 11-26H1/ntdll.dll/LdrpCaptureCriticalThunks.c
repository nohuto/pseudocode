/*
 * XREFs of LdrpCaptureCriticalThunks
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     ZwQueryVirtualMemory
 */

int LdrpCaptureCriticalThunks()
{
  __int64 i; // rdx
  __int64 v1; // rax
  __int64 v2; // rcx
  _OWORD *v3; // rax
  _OWORD *v4; // rdx
  __int64 j; // rcx
  _QWORD MemoryInformation[10]; // [rsp+30h] [rbp-68h] BYREF

  for ( i = 0LL; i != 5; ++i )
  {
    v1 = (__int64)*(&LdrpCriticalLoaderFunctions + i);
    v2 = 2 * i;
    MemoryInformation[v2] = v1;
  }
  LODWORD(v3) = ZwQueryVirtualMemory(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  0LL,
                  MemoryWorkingSetExInformation,
                  MemoryInformation,
                  0x50uLL,
                  0LL);
  if ( (int)v3 < 0 )
  {
LABEL_8:
    LdrpDetourExist = 1;
  }
  else
  {
    v4 = &LdrpThunkSignature;
    for ( j = 0LL; (unsigned int)j < 5; j = (unsigned int)(j + 1) )
    {
      LODWORD(v3) = MemoryInformation[2 * (unsigned int)j + 1];
      if ( ((unsigned int)v3 & 0x40000000) == 0 )
      {
        goto LABEL_8;
      }
      v3 = *(&LdrpCriticalLoaderFunctions + j);
      *v4++ = *v3;
    }
  }
  return (int)v3;
}
