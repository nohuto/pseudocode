/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x180529EB8
 * Callers:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180529F4C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180513C60 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180529E7C (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int i; // edi
  unsigned __int16 *v6; // rbx
  unsigned __int16 *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  for ( i = v2; a2 > i; i *= 4 )
    ;
  if ( i != v2 )
  {
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(this, 64, i, (void **)&v8);
    if ( v3 >= 0 )
    {
      v6 = v8;
      v3 = StringCchCopyW((char *)v8, i, *((char **)this + 17));
      ShStrW::Reset(this);
      *((_DWORD *)this + 36) = i;
      *((_QWORD *)this + 17) = v6;
    }
  }
  return (unsigned int)v3;
}
