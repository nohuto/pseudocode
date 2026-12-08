/*
 * XREFs of ?SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

__int64 __fastcall CExecuteCommandBase::SetAssocElement(CExecuteCommandBase *this, IUnknown *a2)
{
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  IUnknown_Set((IUnknown **)this + 8, a2);
  return 0LL;
}
