/*
 * XREFs of ?STROBJ_bEnumPositionsOnlyLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 * Callers:
 *     STROBJ_bEnumPositionsOnly
 * Callees:
 *     __security_check_cookie
 *     Feature_3013840184__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall STROBJ_bEnumPositionsOnlyLinked(struct ESTROBJ *a1, unsigned int *a2, struct _GLYPHPOS **a3)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned __int64 v5; // r12
  _DWORD *v9; // rcx
  __m128i *v10; // rsi
  __int64 v11; // rax
  __int64 *v12; // r14
  int v13; // edx
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  _DWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // edx
  _DWORD *v20; // rax
  int v21; // ecx
  __m128i v22; // xmm1
  __m128i v23; // xmm0
  _DWORD *v24; // rcx
  __int64 v25; // rax
  int v26; // edx
  int v27; // [rsp+20h] [rbp-20h] BYREF
  __int64 v28; // [rsp+24h] [rbp-1Ch]

  v3 = *((_DWORD *)a1 + 13);
  v4 = 0;
  v5 = *((_QWORD *)a1 + 25);
  if ( v3 )
  {
    if ( v3 == *(_DWORD *)a1 )
    {
      *a2 = 0;
      return 0LL;
    }
    v10 = (__m128i *)((char *)a1 + 216);
    if ( (unsigned int)Feature_3013840184__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v10->m128i_i64[0] >= v5 )
      {
        v28 = 1LL;
LABEL_24:
        v27 = 62895701;
        RtlLogUnexpectedCodepath((__int64)&v27);
        *a2 = 0;
        return 0LL;
      }
      v12 = (__int64 *)((char *)a1 + 224);
      v24 = (_DWORD *)(v10->m128i_i64[0] + 4);
      v25 = *((_QWORD *)a1 + 28) + 24LL;
      v10->m128i_i64[0] = (__int64)v24;
      *((_QWORD *)a1 + 28) = v25;
      if ( (unsigned __int64)v24 < v5 )
      {
        v26 = *((_DWORD *)a1 + 59);
        do
        {
          if ( *v24 == v26 )
          {
            break;
          }
          v25 += 24LL;
          ++v24;
          *v12 = v25;
          v10->m128i_i64[0] = (__int64)v24;
        }
        while ( (unsigned __int64)v24 < v5 );
      }
    }
    else
    {
      v20 = (_DWORD *)v10->m128i_i64[0];
      v12 = (__int64 *)((char *)a1 + 224);
      *((_QWORD *)a1 + 28) += 24LL;
      ++v20;
      v21 = *((_DWORD *)a1 + 59);
      v10->m128i_i64[0] = (__int64)v20;
      if ( *v20 != v21 )
      {
        v22 = _mm_loadu_si128(v10);
        do
        {
          v23 = _mm_add_epi64(_mm_load_si128((const __m128i *)&_xmm), v22);
          *v10 = v23;
          v22 = v23;
        }
        while ( *(_DWORD *)v10->m128i_i64[0] != v21 );
      }
    }
  }
  else if ( (unsigned int)Feature_3013840184__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_DWORD *)a1 + 12) )
    {
      v27 = 62895701;
      v28 = 5LL;
      RtlLogUnexpectedCodepath((__int64)&v27);
    }
    v16 = (_DWORD *)*((_QWORD *)a1 + 26);
    v10 = (__m128i *)((char *)a1 + 216);
    v17 = *((_QWORD *)a1 + 8);
    v12 = (__int64 *)((char *)a1 + 224);
    *((_QWORD *)a1 + 27) = v16;
    *((_QWORD *)a1 + 28) = v17;
    if ( (unsigned __int64)v16 < v5 )
    {
      v18 = *((_DWORD *)a1 + 59);
      do
      {
        if ( *v16 == v18 )
        {
          break;
        }
        v17 += 24LL;
        ++v16;
        *v12 = v17;
        v10->m128i_i64[0] = (__int64)v16;
      }
      while ( (unsigned __int64)v16 < v5 );
    }
  }
  else
  {
    v9 = (_DWORD *)*((_QWORD *)a1 + 26);
    v10 = (__m128i *)((char *)a1 + 216);
    v11 = *((_QWORD *)a1 + 8);
    v12 = (__int64 *)((char *)a1 + 224);
    v13 = *((_DWORD *)a1 + 59);
    *((_QWORD *)a1 + 27) = v9;
    *((_QWORD *)a1 + 28) = v11;
    if ( *v9 != v13 )
    {
      v14 = _mm_loadu_si128(v10);
      do
      {
        v15 = _mm_add_epi64(_mm_load_si128((const __m128i *)&_xmm), v14);
        *v10 = v15;
        v14 = v15;
      }
      while ( *(_DWORD *)v10->m128i_i64[0] != v13 );
    }
  }
  if ( (unsigned int)Feature_3013840184__private_IsEnabledDeviceUsageNoInline() && v10->m128i_i64[0] >= v5 )
  {
    v28 = 2LL;
    goto LABEL_24;
  }
  ++*((_DWORD *)a1 + 13);
  *a2 = 1;
  *a3 = (struct _GLYPHPOS *)*v12;
  LOBYTE(v4) = *((_DWORD *)a1 + 13) < *(_DWORD *)a1;
  return v4;
}
