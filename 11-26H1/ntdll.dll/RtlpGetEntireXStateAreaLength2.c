/*
 * XREFs of RtlpGetEntireXStateAreaLength2
 * Callers:
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext2
 *     RtlWow64GetCpuAreaInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetEntireXStateAreaLength2(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // r8d

  v3 = 2;
  if ( (*(_BYTE *)(a2 + 20) & 2) != 0 )
  {
    v4 = 576;
    do
    {
      if ( ((1LL << v3) & a1) != 0 )
      {
        if ( ((1LL << v3) & *(_QWORD *)(a2 + 544)) != 0 )
        {
          v4 = (v4 + 63) & 0xFFFFFFC0;
        }
        v4 += *(_DWORD *)(a2 + 4LL * v3 + 556);
      }
      ++v3;
    }
    while ( v3 < 0x40 );
  }
  else
  {
    return *(unsigned int *)(a2 + 16);
  }
  return v4;
}
