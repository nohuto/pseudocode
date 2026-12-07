/*
 * XREFs of wcsnlen
 * Callers:
 *     _wcslwr_s
 *     Amd64AddProfileSource
 *     BiIsWindowsEfiEntry
 *     EmonAddProfileSource
 *     EtwpLoadMicroarchitecturalProfileSource
 *     EtwSetPerformanceTraceInformation
 *     NtSetInformationJobObject
 *     RtlpQueryTimeZoneKeyNameRoutine
 *     RtlpSetTimeZoneInformationWorker
 *     SiIsValidWindowsBootEntry
 *     wcsncat
 *     wcsncpy
 * Callees:
 *     <none>
 */

size_t __cdecl wcsnlen(const wchar_t *Src, size_t MaxCount)
{
  size_t v4; // rax
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rdx
  const wchar_t *v7; // r10
  size_t v8; // rbx
  __int64 v9; // r10
  size_t v10; // rdx
  unsigned __int64 v11; // r10
  __m128i *v12; // r8
  size_t v13; // rax

  if ( ((unsigned __int8)Src & 1) != 0 )
  {
    v4 = 2 * MaxCount;
    v5 = &Src[MaxCount];
    v6 = Src;
    if ( v4 )
    {
      do
      {
        if ( !*v6 )
        {
          break;
        }
        ++v6;
      }
      while ( v6 != v5 );
    }
    return v6 - Src;
  }
  v7 = Src;
  v8 = ((16LL - ((unsigned __int8)Src & 0xF)) & ((unsigned __int128)-(__int128)((unsigned __int8)Src & 0xF) >> 64)) >> 1;
  if ( MaxCount < v8 )
  {
    v8 = MaxCount;
  }
  if ( 2 * v8 )
  {
    do
    {
      if ( !*v7 )
      {
        break;
      }
      ++v7;
    }
    while ( v7 != &Src[v8] );
  }
  v9 = (char *)v7 - (char *)Src;
  v10 = v9 >> 1;
  if ( v9 >> 1 == v8 )
  {
    v11 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
    v12 = (__m128i *)((char *)Src + v11);
    v13 = 2 * (v10 + MaxCount - v8 - (((_BYTE)MaxCount - (_BYTE)v8) & 0xF));
    if ( v11 != v13 )
    {
      do
      {
        if ( _mm_movemask_epi8(_mm_cmpeq_epi16((__m128i)0LL, *v12)) )
        {
          break;
        }
        ++v12;
      }
      while ( v12 != (__m128i *)&Src[v13 / 2] );
    }
    while ( v12 != (__m128i *)&Src[MaxCount] && v12->m128i_i16[0] )
    {
      v12 = (__m128i *)((char *)v12 + 2);
    }
    v6 = (const wchar_t *)v12;
    return v6 - Src;
  }
  return v10;
}
