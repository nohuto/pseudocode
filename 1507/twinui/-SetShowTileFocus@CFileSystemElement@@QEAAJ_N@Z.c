/*
 * XREFs of ?SetShowTileFocus@CFileSystemElement@@QEAAJ_N@Z @ 0x18036715C
 * Callers:
 *     ?ForceFocusVisibility@CFileSystemElement@@UEAA_N_N@Z @ 0x180365470 (-ForceFocusVisibility@CFileSystemElement@@UEAA_N_N@Z.c)
 *     ?OnPropertyChanged@CFileSystemElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180366230 (-OnPropertyChanged@CFileSystemElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemElement::SetShowTileFocus(CFileSystemElement *this, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))CFileSystemElement::ShowTileFocusProp,
         1,
         Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
