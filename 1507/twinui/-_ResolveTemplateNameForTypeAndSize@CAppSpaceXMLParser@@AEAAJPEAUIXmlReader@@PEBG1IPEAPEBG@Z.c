/*
 * XREFs of ?_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z @ 0x180313588
 * Callers:
 *     ?_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312244 (-_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zqz @ 0x180314030 (Template_zqz.c)
 *     Template_zqzz @ 0x18031410C (Template_zqzz.c)
 *     ?IsValidTileTemplateName@@YA_NPEBG@Z @ 0x18034AFEC (-IsValidTileTemplateName@@YA_NPEBG@Z.c)
 *     ?TileTemplateNameFromWin8TemplateName@@YAJPEBGPEAPEBG@Z @ 0x18034B04C (-TileTemplateNameFromWin8TemplateName@@YAJPEBGPEAPEBG@Z.c)
 *     TileTemplateFormatFromName @ 0x18034B0F4 (TileTemplateFormatFromName.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ResolveTemplateNameForTypeAndSize(
        CAppSpaceXMLParser *this,
        struct IXmlReader *a2,
        unsigned __int16 *a3,
        const WCHAR *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  int v10; // esi
  char v11; // bl
  unsigned __int16 *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  bool v15; // bl
  int v16; // eax
  bool v17; // zf
  unsigned __int16 *v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF

  v19 = a3;
  v10 = 0;
  v11 = 0;
  v12 = a3;
  if ( a5 == 1 && *((_DWORD *)this + 6) == 2 )
  {
    v10 = TileTemplateNameFromWin8TemplateName((LPCWCH)a3, (const unsigned __int16 **)&v19);
    if ( v10 < 0 )
      goto LABEL_7;
    v14 = -1LL;
    do
      ++v14;
    while ( a4[v14] );
    if ( v14 )
    {
LABEL_7:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) != 0 )
        Template_zqzz(
          v13,
          &TileXML_BadVersionOneTemplates,
          *((_QWORD *)this + 13),
          *((unsigned int *)this + 56),
          a3,
          a4);
      v10 = -2147221503;
    }
    if ( v10 < 0 )
      goto LABEL_44;
    v12 = v19;
  }
  LODWORD(v19) = 5;
  if ( (int)TileTemplateFormatFromName((LPCWCH)v12) < 0 )
  {
    if ( *((_BYTE *)this + 64) )
      v10 = -2147221503;
  }
  else
  {
    if ( *((_DWORD *)this + 6) != 7 || (_DWORD)v19 != *((_DWORD *)this + 7) )
      goto LABEL_35;
    if ( IsValidTileTemplateName((LPCWSTR)v12) )
    {
      *(_WORD *)((char *)this + 67) = 257;
      goto LABEL_35;
    }
    if ( *((_BYTE *)this + 64) )
    {
      v10 = -2147221503;
      goto LABEL_35;
    }
    v15 = ((int (__fastcall *)(struct IXmlReader *, __int64 *, _QWORD))a2->lpVtbl->GetNamespaceUri)(a2, &v20, 0LL) >= 0;
    if ( (int)TileTemplateFormatFromName(a4) >= 0 && *((_DWORD *)this + 6) == 7 && (_DWORD)v19 == *((_DWORD *)this + 7) )
    {
      if ( IsValidTileTemplateName(a4) )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
          Template_zqzz(v13, &TileXML_UsingFallback, *((_QWORD *)this + 13), *((unsigned int *)this + 56), a3, a4);
        *(_WORD *)((char *)this + 67) = 257;
        v11 = 1;
        goto LABEL_35;
      }
      v10 = -2147221503;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
        Template_zq(v13, &TileXML_MissingTemplateForCurrentSize, *((const wchar_t **)this + 13), *((_DWORD *)this + 56));
      if ( !v15 )
        goto LABEL_44;
      v16 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, __int64))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"fallback",
              v20);
    }
    else
    {
      v16 = -2147467259;
    }
    if ( v15
      && v16 < 0
      && ((int (__fastcall *)(struct IXmlReader *, const wchar_t *, __int64))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"template",
           v20) < 0 )
    {
      ((void (__fastcall *)(struct IXmlReader *))a2->lpVtbl->MoveToElement)(a2);
    }
    v11 = 0;
  }
LABEL_35:
  if ( v10 >= 0 )
  {
    if ( v11 )
      v12 = (unsigned __int16 *)a4;
    v17 = (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) == 0;
    *a6 = v12;
    if ( !v17 )
      Template_zqz(v13, &TileXML_ResolvedTempateName, *((_QWORD *)this + 13), *((unsigned int *)this + 56), v12);
    return (unsigned int)v10;
  }
LABEL_44:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) != 0 )
    Template_zqzz(v13, &TileXML_ResolveTempateNameFailed, *((_QWORD *)this + 13), *((unsigned int *)this + 56), a3, a4);
  *a6 = 0LL;
  return (unsigned int)v10;
}
