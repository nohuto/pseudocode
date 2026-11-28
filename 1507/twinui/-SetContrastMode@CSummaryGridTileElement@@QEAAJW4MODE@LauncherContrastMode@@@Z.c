/*
 * XREFs of ?SetContrastMode@CSummaryGridTileElement@@QEAAJW4MODE@LauncherContrastMode@@@Z @ 0x1802DDB04
 * Callers:
 *     ?OnHosted@CSummaryGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802DD8A0 (-OnHosted@CSummaryGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CSummaryGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802DD970 (-OnPropertyChanged@CSummaryGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSummaryGridTileElement::SetContrastMode(CSummaryGridTileElement *this, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))CSummaryGridTileElement::ContrastModeProp,
         1,
         Int);
  DirectUI::Value::Release(v4);
  return v6;
}
