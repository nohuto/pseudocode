/*
 * XREFs of strnlen
 * Callers:
 *     _strlwr_s
 *     _strupr_s
 * Callees:
 *     <none>
 */

size_t __cdecl strnlen(const char *String, size_t MaxCount)
{
  const char *v5; // r8
  __int64 v6; // r8
  __int64 v7; // rax
  bool v8; // cf
  const char *v9; // r8
  size_t v10; // r11
  size_t v11; // rdx
  __m128i *v12; // rdx
  __int64 v13; // rax
  bool v14; // zf
  __m128i *v15; // r11
  size_t v17; // r11
  __int64 v18; // rax
  __m128i *v19; // r11

  v5 = String;
  if ( (_isa_info & 0x10) != 0 )
  {
    v6 = (unsigned __int8)String & 0x1F;
    v7 = 32 - v6;
    v8 = v6 != 0;
    v9 = String;
    v10 = v7 & -(__int64)v8;
    if ( MaxCount < v10 )
    {
      v10 = MaxCount;
    }
    if ( v10 )
    {
      do
      {
        if ( !*v9 )
        {
          break;
        }
        ++v9;
      }
      while ( v9 != &String[v10] );
    }
    v11 = v9 - String;
    if ( v9 - String == v10 )
    {
      v12 = (__m128i *)v9;
      v13 = ((_BYTE)MaxCount - (_BYTE)v10) & 0x1F;
      v14 = MaxCount - v10 == v13;
      v15 = (__m128i *)&v9[MaxCount - v10 - v13];
      if ( !v14 )
      {
        do
        {
          __asm
          {
            vpxor   xmm1, xmm1, xmm1
            vpcmpeqb ymm1, ymm1, ymmword ptr [rdx]
            vpmovmskb eax, ymm1
          }
          __asm { vzeroupper }
          if ( _EAX )
          {
            break;
          }
          v12 += 2;
        }
        while ( v12 != v15 );
      }
      while ( v12 != (__m128i *)&String[MaxCount] && v12->m128i_i8[0] )
      {
        v12 = (__m128i *)((char *)v12 + 1);
      }
      return (char *)v12 - String;
    }
  }
  else
  {
    v17 = (16LL - ((unsigned __int8)String & 0xF)) & -(__int64)(((unsigned __int8)String & 0xF) != 0LL);
    if ( MaxCount < v17 )
    {
      v17 = MaxCount;
    }
    if ( v17 )
    {
      do
      {
        if ( !*v5 )
        {
          break;
        }
        ++v5;
      }
      while ( v5 != &String[v17] );
    }
    v11 = v5 - String;
    if ( v5 - String == v17 )
    {
      v12 = (__m128i *)v5;
      v18 = ((_BYTE)MaxCount - (_BYTE)v17) & 0xF;
      v14 = MaxCount - v17 == v18;
      v19 = (__m128i *)&v5[MaxCount - v17 - v18];
      if ( !v14 )
      {
        do
        {
          if ( _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *v12)) )
          {
            break;
          }
          ++v12;
        }
        while ( v12 != v19 );
      }
      while ( v12 != (__m128i *)&String[MaxCount] && v12->m128i_i8[0] )
      {
        v12 = (__m128i *)((char *)v12 + 1);
      }
      return (char *)v12 - String;
    }
  }
  return v11;
}
