/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800813B0
 * Callers:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180081324 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x180097F80 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x180536F18 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180536F88 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1805370FC (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801D80EC (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int v5; // edi
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  v5 = v2;
  if ( a2 > v2 )
  {
    do
      v5 *= 4;
    while ( a2 > v5 );
    if ( v5 != v2 )
    {
      v8 = 0LL;
      v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(this, 64LL, v5, &v8);
      if ( v3 >= 0 )
      {
        v7 = v8;
        v3 = StringCchCopyW(v8, v5, *((const unsigned __int16 **)this + 17));
        ShStrW::Reset(this);
        *((_DWORD *)this + 36) = v5;
        *((_QWORD *)this + 17) = v7;
      }
    }
  }
  return (unsigned int)v3;
}
