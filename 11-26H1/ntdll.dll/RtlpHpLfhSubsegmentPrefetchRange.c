/*
 * XREFs of RtlpHpLfhSubsegmentPrefetchRange
 * Callers:
 *     RtlpHpLfhSubsegmentInitialize
 *     RtlpHpLfhSubsegmentPrefetch
 * Callees:
 *     NpSetInformationVirtualMemory
 */

__int64 __fastcall RtlpHpLfhSubsegmentPrefetchRange(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int64 result; // rax
  unsigned __int8 *v6; // rbx
  __int64 v7; // rsi
  unsigned __int8 *i; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h]
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  result = (unsigned int)RtlpHpLfhPerfFlags >> 1;
  if ( (RtlpHpLfhPerfFlags & 2) != 0 )
  {
    v6 = (unsigned __int8 *)(a1 + a2);
    v7 = a3;
    if ( (a4 & 1) != 0 )
    {
      LODWORD(v9) = 4;
      v10[0] = a1 + a2;
      v10[1] = a3;
      v11 = 1;
      result = NpSetInformationVirtualMemory(-1LL, 0LL, 1LL, (__int64)v10, (__int64)&v11, v9);
    }
    if ( (a4 & 2) != 0 )
    {
      for ( i = &v6[v7]; v6 < i; v6 += 4096 )
      {
        result = *v6;
      }
    }
  }
  return result;
}
