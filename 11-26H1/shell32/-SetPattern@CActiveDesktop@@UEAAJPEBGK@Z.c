/*
 * XREFs of ?SetPattern@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804E1600
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CActiveDesktop::SetPattern(CActiveDesktop *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rsi

  result = 2147942487LL;
  if ( a2 )
  {
    v5 = (unsigned __int16 *)((char *)this + 564);
    if ( lstrcmpW((LPCWSTR)this + 282, a2) )
    {
      result = StringCchCopyW(v5, 0x104uLL, a2);
      if ( (int)result >= 0 )
        *((_DWORD *)this + 278) = 1;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
