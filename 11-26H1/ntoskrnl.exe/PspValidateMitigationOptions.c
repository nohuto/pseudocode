/*
 * XREFs of PspValidateMitigationOptions
 * Callers:
 *     PspBuildCreateProcessContext
 *     PspInitPhase0
 *     PspReadIFEOMitigationOptions
 * Callees:
 *     <none>
 */

__int64 __fastcall PspValidateMitigationOptions(__int128 *a1, char a2)
{
  unsigned int v2; // r9d
  unsigned int v5; // r8d
  __int64 v6; // r10
  __int64 v7; // xmm1_8
  __int64 v8; // rdx
  __int64 v9; // xmm1_8
  int v10; // ecx
  __int128 v12; // [rsp+0h] [rbp-68h]
  __int64 v13; // [rsp+10h] [rbp-58h]
  _OWORD v14[3]; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+50h] [rbp-18h]

  v2 = 0;
  v14[0] = _mm_load_si128((const __m128i *)&_xmm);
  v15 = 33;
  v5 = 40;
  v14[2] = _mm_load_si128((const __m128i *)&_xmm);
  v6 = 0LL;
  v14[1] = _mm_load_si128((const __m128i *)&_xmm);
  while ( v2 < 0x28 )
  {
    v7 = *((_QWORD *)a1 + 2);
    v12 = *a1;
    v13 = v7;
    v8 = *((_QWORD *)&v12 + ((unsigned __int64)(4 * v2) >> 6)) >> (4 * (unsigned __int8)v2);
    if ( !a2 && (v8 & 4) != 0 )
    {
      return 3221225485LL;
    }
    if ( (unsigned int)v6 < 0xD && *((_DWORD *)v14 + v6) == v2 )
    {
      v6 = (unsigned int)(v6 + 1);
    }
    else if ( (v8 & 0xF) == 3 )
    {
      return 3221225485LL;
    }
    ++v2;
  }
  while ( v5 < 0x30 )
  {
    v9 = *((_QWORD *)a1 + 2);
    v12 = *a1;
    v13 = v9;
    if ( ((*((_QWORD *)&v12 + ((unsigned __int64)(4 * v5) >> 6)) >> (4 * (unsigned __int8)v5)) & 0xF) != 0 )
    {
      return 3221225485LL;
    }
    ++v5;
  }
  v10 = ((*((_DWORD *)a1 + 2) >> 12) & 3) - 1;
  if ( ((*((_DWORD *)a1 + 2) >> 12) & 3) != 1 && (unsigned int)(v10 - 1) >= 2 )
  {
    return 0LL;
  }
  return 3221225485LL;
}
