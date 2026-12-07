/*
 * XREFs of EtwpUpdateGroupMasks
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     EtwpUpdateSelectedGroupMasks
 */

__int64 __fastcall EtwpUpdateGroupMasks(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // rax
  _DWORD v5[6]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-10h]

  v5[1] = 0x3FFFFFFF;
  v5[0] = 0x1FFFFFFF;
  v5[2] = 1610612735;
  v5[3] = 0x7FFFFFFF;
  v5[4] = -1610612737;
  v2 = 0LL;
  v5[5] = -1073741825;
  v6 = -536870913LL;
  do
  {
    if ( a2 && (EtwpEnableFlagMap[v2] & a2[(unsigned __int64)LODWORD(EtwpEnableFlagMap[v2]) >> 29] & 0x1FFFFFFF) != 0 )
    {
      v4 = HIDWORD(EtwpEnableFlagMap[v2]);
      a2[v4 >> 29] |= v4 & 0x1FFFFFFF;
    }
    ++v2;
  }
  while ( v2 != 8 );
  return EtwpUpdateSelectedGroupMasks(a1, v5, a2);
}
