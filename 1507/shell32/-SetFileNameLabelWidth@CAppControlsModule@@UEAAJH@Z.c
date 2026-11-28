/*
 * XREFs of ?SetFileNameLabelWidth@CAppControlsModule@@UEAAJH@Z @ 0x1803E6CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFileNameLabelWidth@CAppControlsModuleInner@@QEAAJH@Z @ 0x1803E6D14 (-SetFileNameLabelWidth@CAppControlsModuleInner@@QEAAJH@Z.c)
 */

__int64 __fastcall CAppControlsModule::SetFileNameLabelWidth(CAppControlsModule *this, __int64 a2)
{
  int v3; // edi
  unsigned __int16 v4; // ax
  CAppControlsModuleInner *Descendent; // rcx
  __int64 result; // rax

  v3 = a2;
  v4 = StrToID(L"AppControlsModuleInner", a2);
  Descendent = DirectUI::Element::FindDescendent((CAppControlsModule *)((char *)this - 232), v4);
  result = 2147500037LL;
  if ( Descendent )
    return CAppControlsModuleInner::SetFileNameLabelWidth(Descendent, v3);
  return result;
}
