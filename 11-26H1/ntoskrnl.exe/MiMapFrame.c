/*
 * XREFs of MiMapFrame
 * Callers:
 *     MiMakePageAvoidRead
 *     MiMapSystemCachePage
 *     MmCopyToCachedPage
 * Callees:
 *     MiUserPdeOrAbove
 */

__int64 __fastcall MiMapFrame(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rax
  int v4; // r8d
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbx

  if ( a2 > qword_140E2DB60 )
  {
    v3 = 4LL;
  }
  else if ( (*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
  {
    v4 = *(_DWORD *)(48 * a2 - 0x21FFFFFFFFE0LL) & 0xC00000;
    if ( v4 != 0 && v4 != 12582912 )
    {
      v3 = 4LL;
      if ( v4 == 0x800000 )
      {
        v3 = 28LL;
      }
    }
    else
    {
      v3 = 12LL;
    }
  }
  else
  {
    v3 = 4LL;
  }
  v5 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v3] & 0xFFF0000000000E7FuLL;
  if ( a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v6 = v5 | 0x121;
  }
  else
  {
    v6 = v5 | 0x21;
    if ( a1 >= 0xFFFFF6FB40000000uLL && a1 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      v6 = v5 | 0x8000000000000021uLL;
      if ( a1 != 0xFFFFF6FB7DBEDF68uLL )
      {
        v6 = ((a2 & 0xFFFFFFFFFFLL) << 12) & 0x7FFFFFFFFFFFFFDELL | MmProtectToPteMask[v3] & 0x7FF0000000000E5ELL | 0x21;
      }
      if ( (unsigned int)MiUserPdeOrAbove(a1) )
      {
        v6 |= 4uLL;
      }
    }
    if ( (unsigned __int64)((__int64)(a1 << 25) >> 16) < 0x7FFFFFFF0000LL )
    {
      v6 |= 4uLL;
    }
  }
  *(_QWORD *)a1 = (((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ ((v6 | 0x42) ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  return (__int64)(a1 << 25) >> 16;
}
