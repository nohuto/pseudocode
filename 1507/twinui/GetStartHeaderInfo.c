/*
 * XREFs of GetStartHeaderInfo @ 0x18057802C
 * Callers:
 *     ?_InitViews@CViewFramework@@AEAAJXZ @ 0x18027BE0C (-_InitViews@CViewFramework@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetStartGlyphHelper@@YAJPEBUGlyph@@IKPEAPEAG@Z @ 0x180577EFC (-GetStartGlyphHelper@@YAJPEBUGlyph@@IKPEAPEAG@Z.c)
 */

__int64 __fastcall GetStartHeaderInfo(int a1, unsigned __int16 **a2, _QWORD *a3, _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // bl
  __int64 v11; // rdx
  int StartGlyphHelper; // eax
  __int64 v14; // [rsp+20h] [rbp-28h]

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( a1 )
  {
    v10 = 1;
    if ( a1 != 1 )
      return TResourceStringAllocCopyEx<unsigned short *>(
               (HMODULE)&_ImageBase,
               10237LL,
               (unsigned __int16)a3,
               (__int64 (__fastcall *)(__int64, size_t, void **))ResourceStringAllocCopyExCoAlloc,
               0LL,
               a4);
    StartGlyphHelper = GetStartGlyphHelper((const struct Glyph *)&unk_1806B2578, 2u, 0x27FAu, a2);
    if ( !*a2 )
    {
      v10 = 0;
      StartGlyphHelper = TResourceStringAllocCopyEx<unsigned short *>(
                           (HMODULE)&_ImageBase,
                           10207LL,
                           (unsigned __int16)a3,
                           (__int64 (__fastcall *)(__int64, size_t, void **))ResourceStringAllocCopyExCoAlloc,
                           0LL,
                           a2);
    }
    if ( StartGlyphHelper >= 0 )
    {
      v11 = 10207LL;
      goto LABEL_12;
    }
  }
  else
  {
    v7 = GetStartGlyphHelper((const struct Glyph *)&unk_1806B25A0, 0x18u, 0x27FBu, a2);
    if ( *a2 )
    {
      v10 = 1;
    }
    else
    {
      v10 = 0;
      v7 = TResourceStringAllocCopyEx<unsigned short *>(
             (HMODULE)&_ImageBase,
             10230LL,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(__int64, size_t, void **))ResourceStringAllocCopyExCoAlloc,
             0LL,
             a2);
    }
    if ( v7 >= 0 )
    {
      v11 = 10230LL;
LABEL_12:
      TResourceStringAllocCopyEx<unsigned short *>(
        (HMODULE)&_ImageBase,
        v11,
        (unsigned __int16)a3,
        (__int64 (__fastcall *)(__int64, size_t, void **))ResourceStringAllocCopyExCoAlloc,
        0LL,
        a3);
    }
  }
  if ( v10 )
    return _AllocStringWorker<CTCoAllocPolicy>(
             v9,
             v8,
             L"42pt;Light;None;Segoe UI",
             0x18uLL,
             v14,
             (unsigned __int16 **)a4);
  return TResourceStringAllocCopyEx<unsigned short *>(
           (HMODULE)&_ImageBase,
           10237LL,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(__int64, size_t, void **))ResourceStringAllocCopyExCoAlloc,
           0LL,
           a4);
}
