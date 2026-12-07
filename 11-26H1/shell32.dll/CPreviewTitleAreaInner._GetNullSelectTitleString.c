/*
 * XREFs of ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleString(CPreviewTitleAreaInner *this, struct _GUID *a2)
{
  int NullSelectTitleStringFromFolder; // edi
  __int64 Parent; // rax
  __int64 Value; // rbx
  const WCHAR *String; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  NullSelectTitleStringFromFolder = CPreviewTitleAreaInner::_GetNullSelectTitleStringFromFolder(this, a2);
  if ( NullSelectTitleStringFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent((__int64)this);
    Value = DirectUI::Element::GetValue(Parent, (__int64)CPreviewTitleArea::NullSelectTitlePropertyStringProp, 2LL, 0LL);
    String = (const WCHAR *)DirectUI::Value::GetString(Value);
    NullSelectTitleStringFromFolder = _AllocString<CTCoAllocPolicy>(v9, v8, String, a2);
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)NullSelectTitleStringFromFolder;
}
