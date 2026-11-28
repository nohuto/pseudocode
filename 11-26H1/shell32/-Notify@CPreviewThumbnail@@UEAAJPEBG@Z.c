/*
 * XREFs of ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z @ 0x1801520E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x1800C69A0 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewThumbnail::Notify(CPreviewThumbnail *this, const unsigned __int16 *a2)
{
  IUnknown **v2; // rdi
  DirectUI::Value *Value; // rbx
  const WCHAR *String; // rax

  v2 = (IUnknown **)((char *)this - 232);
  Value = DirectUI::Element::GetValue(
            (CPreviewThumbnail *)((char *)this - 232),
            CPreviewThumbnail::HidePropertyProp,
            2,
            0LL);
  String = DirectUI::Value::GetString(Value);
  if ( String && !StrCmpICW(a2, String) )
    CPreviewThumbnail::_UpdateLayoutPos(v2);
  DirectUI::Value::Release(Value);
  return 0LL;
}
