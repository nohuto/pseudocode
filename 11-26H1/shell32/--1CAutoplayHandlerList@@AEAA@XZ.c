/*
 * XREFs of ??1CAutoplayHandlerList@@AEAA@XZ @ 0x1804203A4
 * Callers:
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180230BE0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoplayHandlerList::~CAutoplayHandlerList(CAutoplayHandlerList *this)
{
  struct _DPA **v1; // rbx
  struct _DPA *v2; // rcx

  v1 = (struct _DPA **)((char *)this + 16);
  *(_QWORD *)this = &CAutoplayHandlerList::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *v1 = 0LL;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v1);
}
