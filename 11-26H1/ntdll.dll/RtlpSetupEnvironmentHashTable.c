/*
 * XREFs of RtlpSetupEnvironmentHashTable
 * Callers:
 *     RtlpInitEnvironmentBlock
 * Callees:
 *     RtlpAllocateEnvironmentHashTable
 */

__int64 RtlpSetupEnvironmentHashTable()
{
  char *EnvironmentHashTable; // rax
  char *v1; // rdi
  char *v3; // rax

  RtlpEnvironmentHashTable = 0LL;
  xmmword_1801C88B0 = 0LL;
  EnvironmentHashTable = (char *)RtlpAllocateEnvironmentHashTable(0x100uLL);
  v1 = EnvironmentHashTable;
  if ( !EnvironmentHashTable )
  {
    return 3221225626LL;
  }
  v3 = EnvironmentHashTable + 256;
  *(_QWORD *)&RtlpEnvironmentHashTable = 0x40000000000LL;
  *((_QWORD *)&RtlpEnvironmentHashTable + 1) = v1;
  if ( (v3 >= v1 ? 0x20 : 0) != 0 )
  {
    memset64(v1, (unsigned __int64)&RtlpEnvironmentHashTable + 1, (v3 >= v1 ? 0x100 : 0) / 8uLL);
  }
  return 0LL;
}
