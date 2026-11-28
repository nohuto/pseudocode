/*
 * XREFs of ?_GetElementContentProp@CSystemTileElement@@AEAAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x18010DB54
 * Callers:
 *     ?_DetectUserNamesChanged@CSystemTileElement@@AEAA_NPEBG00@Z @ 0x18010DBA0 (-_DetectUserNamesChanged@CSystemTileElement@@AEAA_NPEBG00@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CSystemTileElement::_GetElementContentProp(
        CSystemTileElement *this,
        struct DirectUI::Element *a2,
        LPWSTR *a3)
{
  const WCHAR *ContentString; // rax
  unsigned __int32 v5; // ebx
  struct DirectUI::Value *v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(a2, &v7);
  if ( ContentString )
    v5 = SHStrDupW(ContentString, a3);
  else
    v5 = -2147467259;
  CValuePtr::Release((CValuePtr *)&v7);
  return v5;
}
