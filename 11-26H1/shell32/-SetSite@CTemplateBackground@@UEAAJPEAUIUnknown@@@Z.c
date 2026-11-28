/*
 * XREFs of ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x1800A2290
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x1800A22E4 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_SetFolderType@CTemplateBackground@@AEAAJXZ @ 0x1800A2498 (-_SetFolderType@CTemplateBackground@@AEAAJXZ.c)
 */

__int64 __fastcall CTemplateBackground::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  CTemplateBackground::_ConnectToView((CTemplateBackground *)(this - 26), a2 != 0LL);
  CTemplateBackground::_SetFolderType((CTemplateBackground *)(this - 26));
  return 0LL;
}
