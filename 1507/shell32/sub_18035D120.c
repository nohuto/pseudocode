/*
 * XREFs of sub_18035D120 @ 0x18035D120
 * Callers:
 *     ?AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z @ 0x18035CDBC (-AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall sub_18035D120(PCSTR pszSrc, void **a2)
{
  unsigned int v4; // ebx
  void *v5; // rcx
  int v6; // edi

  v4 = MultiByteToWideChar(0, 0, pszSrc, -1, 0LL, 0) + 1;
  v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1u, v4, a2);
  if ( v6 >= 0 )
    SHAnsiToUnicode(pszSrc, (PWSTR)*a2, v4);
  return (unsigned int)v6;
}
