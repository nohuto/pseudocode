/*
 * XREFs of PspValidateMitigationAuditOptions
 * Callers:
 *     PspBuildCreateProcessContext
 *     PspInitPhase0
 *     PspReadIFEOMitigationAuditOptions
 * Callees:
 *     <none>
 */

__int64 __fastcall PspValidateMitigationAuditOptions(__int128 *a1)
{
  unsigned int v1; // edx
  __int64 v2; // r11
  __int64 v3; // r9
  unsigned int v4; // r8d
  __int64 v5; // xmm1_8
  char v6; // r10
  __int64 v7; // xmm1_8
  __int128 v9; // [rsp+0h] [rbp-80h]
  __int64 v10; // [rsp+10h] [rbp-70h]
  _OWORD v11[5]; // [rsp+20h] [rbp-60h]
  int v12; // [rsp+70h] [rbp-10h]
  int v13; // [rsp+98h] [rbp+18h]

  v1 = 0;
  v2 = 0LL;
  v11[0] = _mm_load_si128((const __m128i *)&_xmm);
  v3 = 0LL;
  v11[2] = _mm_load_si128((const __m128i *)&_xmm);
  v4 = 40;
  v11[1] = _mm_load_si128((const __m128i *)&_xmm);
  v11[4] = _mm_load_si128((const __m128i *)&_xmm);
  v11[3] = _mm_load_si128((const __m128i *)&_xmm);
  v12 = 39;
  v13 = 11;
  while ( v1 < 0x28 )
  {
    v5 = *((_QWORD *)a1 + 2);
    v9 = *a1;
    v10 = v5;
    v6 = (*((_QWORD *)&v9 + ((unsigned __int64)(4 * v1) >> 6)) >> (4 * (unsigned __int8)v1)) & 3;
    if ( (unsigned int)v2 < 0x15 && *((_DWORD *)v11 + v2) == v1 )
    {
      v2 = (unsigned int)(v2 + 1);
    }
    else if ( v6 )
    {
      return 3221225485LL;
    }
    if ( (_DWORD)v3 || *(&v13 + v3) != v1 )
    {
      if ( v6 == 3 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      v3 = 1LL;
    }
    ++v1;
  }
  while ( v4 < 0x30 )
  {
    v7 = *((_QWORD *)a1 + 2);
    v9 = *a1;
    v10 = v7;
    if ( ((*((_QWORD *)&v9 + ((unsigned __int64)(4 * v4) >> 6)) >> (4 * (unsigned __int8)v4)) & 3) != 0 )
    {
      return 3221225485LL;
    }
    ++v4;
  }
  return 0LL;
}
