/*
 * XREFs of MiClearPhysicalMemoryEverRemoved
 * Callers:
 *     MiAddMemoryDpcTarget
 * Callees:
 *     RtlClearBitsEx
 */

__int64 MiClearPhysicalMemoryEverRemoved()
{
  unsigned __int64 i; // rbx
  __int64 result; // rax
  unsigned __int64 v2; // r10
  unsigned __int64 *v3; // r9
  unsigned __int64 j; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 k; // r8
  unsigned __int64 v8; // r8
  __int64 *v9; // r8
  __int64 v10; // r9

  for ( i = 0LL; ; RtlClearBitsEx((_RTL_BITMAP_EX *)&qword_140E2DB78, v6, i - v6) )
  {
    result = qword_140E2DB78;
    if ( qword_140E2DB78 <= i )
    {
      break;
    }
    v2 = qword_140E2DB80 + 8 * ((unsigned __int64)(qword_140E2DB78 - 1) >> 6);
    result = i >> 6;
    v3 = (unsigned __int64 *)(qword_140E2DB80 + 8 * (i >> 6));
    for ( j = *v3 & ~((1LL << (i & 0x3F)) - 1); !j; j = *v3 )
    {
      if ( (unsigned __int64)++v3 > v2 )
      {
        return result;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v5, j);
    result = (unsigned int)v5;
    v6 = (unsigned int)v5 + (((__int64)v3 - qword_140E2DB80) >> 3 << 6);
    if ( v6 > qword_140E2DB78 )
    {
      break;
    }
    for ( k = ((1LL << v5) - 1) | j; ; k = *v9 )
    {
      v8 = ~k;
      if ( v8 )
      {
        break;
      }
      v9 = (__int64 *)(v3 + 1);
      if ( (unsigned __int64)(v3 + 1) > v2 )
      {
        result = 64LL;
        goto LABEL_14;
      }
      ++v3;
    }
    _BitScanForward64((unsigned __int64 *)&result, v8);
LABEL_14:
    i = qword_140E2DB78;
    v10 = ((__int64)v3 - qword_140E2DB80) >> 3 << 6;
    if ( v10 + (unsigned __int64)(unsigned int)result <= qword_140E2DB78 )
    {
      i = v10 + (unsigned int)result;
    }
    if ( i == v6 )
    {
      break;
    }
  }
  return result;
}
