/*
 * XREFs of ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x180325294
 * Callers:
 *     ?_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312244 (-_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312AD4 (-_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803253BC (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x180310BA4 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAttributeParserBase::CopyAttributeArray(
        CAttributeParserBase *this,
        LPCWSTR *a2,
        struct ATTRIBUTEVALUE **a3)
{
  unsigned __int64 v4; // rsi
  __int64 v6; // rax
  bool v8; // cf
  size_t v9; // rax
  _DWORD *v10; // rax
  ATTRIBUTEVALUE *v11; // rdi
  HRESULT v12; // esi
  unsigned __int64 v13; // rbp
  signed __int64 v14; // r14

  *a3 = 0LL;
  v4 = *((unsigned int *)this + 9);
  v6 = 16 * v4;
  if ( !is_mul_ok(v4, 0x10uLL) )
    v6 = -1LL;
  v8 = __CFADD__(v6, 8LL);
  v9 = v6 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = (ATTRIBUTEVALUE *)(v10 + 2);
    *v10 = v4;
    `vector constructor iterator'((Microsoft::WRL::WeakRef *)(v10 + 2), 16LL, v4, ATTRIBUTEVALUE::ATTRIBUTEVALUE);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = 0;
    if ( !a2 )
      goto LABEL_18;
    v13 = 0LL;
    v14 = v11 - (ATTRIBUTEVALUE *)a2;
    do
    {
      if ( v13 >= *((unsigned int *)this + 9) )
        break;
      if ( *(_DWORD *)a2 == 4 )
      {
        *(_DWORD *)((char *)a2 + v14) = 4;
        v12 = SHStrDupW(a2[1], (LPWSTR *)((char *)a2 + v14 + 8));
      }
      else
      {
        *(_OWORD *)((char *)a2 + v14) = *(_OWORD *)a2;
      }
      ++v13;
      a2 += 2;
    }
    while ( v12 >= 0 );
    if ( v12 < 0 )
      ATTRIBUTEVALUE::`vector deleting destructor'(v11);
    else
LABEL_18:
      *a3 = v11;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
