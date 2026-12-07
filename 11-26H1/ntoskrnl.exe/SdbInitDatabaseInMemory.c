/*
 * XREFs of SdbInitDatabaseInMemory
 * Callers:
 *     KsepSdbBootInitialize
 *     KsepSdbMapToMemory
 *     PiInitializeDDB
 *     PpBootDDBHelper
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     SdbCloseDatabaseRead
 *     SdbpGetDatabaseRuntimePlatform
 *     SdbpInitializeMatchers
 *     SdbpOpenDatabaseInMemory
 */

char *__fastcall SdbInitDatabaseInMemory(__int64 a1, int a2)
{
  char *v4; // rbx
  _DWORD *v6; // rax
  __int64 v7; // rcx

  v4 = (char *)AslAlloc(a1, 0x6F8uLL);
  if ( !v4 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseInMemory", 2622LL, (__int64)"Failed to allocate sdbcontext");
    return 0LL;
  }
  v6 = SdbpOpenDatabaseInMemory(a1, a2, 0);
  *((_QWORD *)v4 + 1) = v6;
  if ( !v6 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseInMemory", 2631LL, (__int64)"Unable to open main database");
    v7 = *((_QWORD *)v4 + 1);
    if ( v7 )
    {
      SdbCloseDatabaseRead(v7);
    }
    AslFree(v7, v4);
    return 0LL;
  }
  *((_DWORD *)v4 + 8) = 1;
  *((_DWORD *)v4 + 9) = 1;
  *((_DWORD *)v4 + 16) = 2;
  *((_QWORD *)v4 + 7) = v6;
  *(_OWORD *)(v4 + 40) = *(_OWORD *)(v6 + 7);
  *((_DWORD *)v4 + 138) = SdbpGetDatabaseRuntimePlatform((__int64)v6);
  SdbpInitializeMatchers((__int64)v4);
  return v4;
}
