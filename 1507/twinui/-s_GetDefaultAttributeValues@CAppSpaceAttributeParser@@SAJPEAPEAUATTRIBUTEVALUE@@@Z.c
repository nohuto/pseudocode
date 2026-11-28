/*
 * XREFs of ?s_GetDefaultAttributeValues@CAppSpaceAttributeParser@@SAJPEAPEAUATTRIBUTEVALUE@@@Z @ 0x180315670
 * Callers:
 *     ?_ParseNode_visual@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312E6C (-_ParseNode_visual@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?GetMSAppxPrefix@TileUtils@@YAPEBGPEAH@Z @ 0x18032612C (-GetMSAppxPrefix@TileUtils@@YAPEBGPEAH@Z.c)
 */

__int64 __fastcall CAppSpaceAttributeParser::s_GetDefaultAttributeValues(struct ATTRIBUTEVALUE **a1)
{
  HRESULT v1; // ebp
  __int64 v3; // rax
  bool v4; // cf
  size_t v5; // rax
  _DWORD *v6; // rax
  int *v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 i; // rsi
  int v10; // eax
  LPWSTR *v11; // rdx
  const WCHAR *MSAppxPrefix; // rcx

  v1 = 0;
  v3 = 208LL;
  if ( !is_mul_ok(0xDuLL, 0x10uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = v6 + 2;
    *v6 = 13;
    `vector constructor iterator'((Microsoft::WRL::WeakRef *)(v6 + 2), 16LL, 13, ATTRIBUTEVALUE::ATTRIBUTEVALUE);
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = (struct ATTRIBUTEVALUE *)v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0xD0uLL);
    v8 = 0LL;
    for ( i = 0LL; ; i += 3LL )
    {
      if ( i >= 39 )
        return (unsigned int)v1;
      if ( v8 <= 0xB )
      {
        if ( (unsigned int)v8 > 5 )
        {
          if ( (unsigned int)v8 > 7 )
          {
            if ( (_DWORD)v8 == 8 )
            {
LABEL_27:
              v11 = (LPWSTR *)(v7 + 2);
              *v7 = *((_DWORD *)&off_18068FB90 + 2 * i + 2);
              MSAppxPrefix = &pszStr1;
              goto LABEL_28;
            }
            if ( (_DWORD)v8 == 9 )
            {
              v10 = *((_DWORD *)&off_18068FB90 + 2 * i + 2);
              v7[2] = 0;
              goto LABEL_26;
            }
          }
        }
        else
        {
          if ( (_DWORD)v8 == 5 )
          {
            *v7 = *((_DWORD *)&off_18068FB90 + 2 * i + 2);
            MSAppxPrefix = (const WCHAR *)TileUtils::GetMSAppxPrefix(0LL, v7 + 2);
LABEL_28:
            v1 = SHStrDupW(MSAppxPrefix, v11);
            goto LABEL_29;
          }
          if ( (_DWORD)v8 )
          {
            if ( (_DWORD)v8 != 1 )
            {
              if ( (_DWORD)v8 == 2 )
                goto LABEL_27;
              if ( (_DWORD)v8 == 4 )
              {
                v10 = *((_DWORD *)&off_18068FB90 + 2 * i + 2);
                v7[2] = 1;
LABEL_26:
                *v7 = v10;
              }
            }
          }
          else
          {
            *v7 = *((_DWORD *)&off_18068FB90 + 2 * i + 2);
            v7[2] = 1;
          }
        }
      }
LABEL_29:
      ++v8;
      v7 += 4;
      if ( v1 < 0 )
        return (unsigned int)v1;
    }
  }
  return (unsigned int)-2147024882;
}
