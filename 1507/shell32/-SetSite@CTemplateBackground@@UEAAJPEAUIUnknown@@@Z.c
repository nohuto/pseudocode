/*
 * XREFs of ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x180097E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFolderType@CTemplateBackground@@AEAAJXZ @ 0x180097BA0 (-_SetFolderType@CTemplateBackground@@AEAAJXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180097C5C (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 */

__int64 __fastcall CTemplateBackground::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  CTemplateBackground::_ConnectToView(this - 25, a2 != 0LL);
  CTemplateBackground::_SetFolderType((CTemplateBackground *)(this - 25));
  return 0LL;
}
