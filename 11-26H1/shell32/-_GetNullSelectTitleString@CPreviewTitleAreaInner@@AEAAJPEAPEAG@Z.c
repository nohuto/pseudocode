/*
 * XREFs of ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x18022C1E4
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1800E1CCC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x18022C278 (-_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleString(
        CPreviewTitleAreaInner *this,
        unsigned __int16 **a2)
{
  int NullSelectTitleStringFromFolder; // edi
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rbx
  const WCHAR *String; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  NullSelectTitleStringFromFolder = CPreviewTitleAreaInner::_GetNullSelectTitleStringFromFolder(this, a2);
  if ( NullSelectTitleStringFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent(this);
    Value = DirectUI::Element::GetValue(Parent, CPreviewTitleArea::NullSelectTitlePropertyStringProp, 2, 0LL);
    String = DirectUI::Value::GetString(Value);
    NullSelectTitleStringFromFolder = _AllocString<CTCoAllocPolicy>(v9, v8, String, a2);
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)NullSelectTitleStringFromFolder;
}
