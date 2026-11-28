/*
 * XREFs of ?_SnippetizeText@CFileSystemPropertyExtractor@@AEAAJPEBGPEAUIPropertyDescription@@PEAPEAGH@Z @ 0x18036C5C8
 * Callers:
 *     ?_GetNextValue@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@IAEBU_tagpropertykey@@PEAPEAGPEAU4@PEAI@Z @ 0x18036BF2C (-_GetNextValue@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionLi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureSearchFolder@CFileSystemPropertyExtractor@@AEAAJXZ @ 0x18036BC14 (-_EnsureSearchFolder@CFileSystemPropertyExtractor@@AEAAJXZ.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_SnippetizeText(
        CFileSystemPropertyExtractor *this,
        const unsigned __int16 *a2,
        struct IPropertyDescription *a3,
        unsigned __int16 **a4,
        unsigned int a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  v9 = CFileSystemPropertyExtractor::_EnsureSearchFolder(this);
  if ( v9 >= 0 )
  {
    v10 = *((_QWORD *)this + 1);
    pvar.vt = 0;
    v9 = ((__int64 (__fastcall *)(const unsigned __int16 *, __int64, PROPVARIANT *, _QWORD))CreateSnippet)(
           a2,
           v10,
           &pvar,
           a5);
    if ( v9 >= 0 )
      v9 = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, unsigned __int16 **))a3->lpVtbl->FormatForDisplay)(
             a3,
             &pvar,
             0LL,
             a4);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v9;
}
