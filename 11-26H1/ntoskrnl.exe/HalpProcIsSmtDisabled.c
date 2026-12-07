/*
 * XREFs of HalpProcIsSmtDisabled
 * Callers:
 *     HalpMiscGetParameters
 * Callees:
 *     HalpGetCpuInfo
 *     HalpIsPartitionCpuManager
 *     strstr
 */

bool __fastcall HalpProcIsSmtDisabled(__int64 a1)
{
  char v2; // bl
  const char *v3; // rcx
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  if ( HalpGetCpuInfo(0LL, 0LL, 0LL, &v5)
    && v5 == 2
    && a1
    && _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 240) + 3492LL), 0xDu)
    && !HalpIsPartitionCpuManager() )
  {
    return 1;
  }
  if ( HalpGetCpuInfo(0LL, 0LL, 0LL, &v5)
    && v5 == 1
    && a1
    && _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 240) + 3492LL), 0xDu)
    && !HalpIsPartitionCpuManager() )
  {
    return 1;
  }
  v2 = 0;
  if ( a1 )
  {
    v3 = *(const char **)(a1 + 216);
    if ( v3 )
    {
      if ( strstr(v3, "SMT=BLOCKED") )
      {
        return HalpIsPartitionCpuManager() == 0;
      }
    }
  }
  return v2;
}
