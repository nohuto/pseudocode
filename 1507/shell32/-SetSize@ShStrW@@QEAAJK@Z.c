/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x180104B94
 * Callers:
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180104B0C (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804EFC54 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804EFCF4 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1804EFE58 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     IURLQualifyWithContext @ 0x1805071D8 (IURLQualifyWithContext.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180104BE4 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int i; // edi
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  for ( i = v2; a2 > i; i *= 4 )
    ;
  if ( i != v2 )
  {
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)this, 64, i, &v8);
    if ( v3 >= 0 )
    {
      v7 = v8;
      v3 = StringCchCopyW((char *)v8, i, *((char **)this + 17));
      ShStrW::Reset(this);
      *((_DWORD *)this + 36) = i;
      *((_QWORD *)this + 17) = v7;
    }
  }
  return (unsigned int)v3;
}
