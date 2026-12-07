/*
 * XREFs of MiQuerySecureBasicInfo
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     MiGetProcessPartition
 *     MiQueryReturnResults
 *     VslQueryVirtualMemory
 */

__int64 __fastcall MiQuerySecureBasicInfo(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  __int128 v6; // [rsp+40h] [rbp-18h]

  v2 = a1[10];
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (*(_QWORD *)(v2 + 368) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
  {
    return 3221226021LL;
  }
  result = VslQueryVirtualMemory(v2, a1[5], (__int64)&v4);
  if ( (int)result >= 0 )
  {
    if ( (_DWORD)v6 == 4096 )
    {
      WORD2(v5) = *(_WORD *)MiGetProcessPartition(a1[10]);
    }
    else
    {
      WORD2(v5) = 0;
    }
    a1[7] = 48LL;
    a1[8] = (__int64)&v4;
    return MiQueryReturnResults((__int64)a1);
  }
  return result;
}
