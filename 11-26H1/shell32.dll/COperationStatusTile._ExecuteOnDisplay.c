/*
 * XREFs of ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

void __fastcall COperationStatusTile::_ExecuteOnDisplay(COperationStatusTile *this, __int64 a2)
{
  struct DirectUI::Element *Parent; // rax
  __int64 v4; // rcx

  LOBYTE(a2) = 1;
  if ( (int)DirectUI::Element::SetVisible(*((_QWORD *)this + 19), a2) >= 0
    && (unsigned int)DirectUI::Element::GetLayoutPos(*((_QWORD *)this + 19)) != 1 )
  {
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 19), 1LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    Parent = (struct DirectUI::Element *)DirectUI::Element::GetParent(*((_QWORD *)this + 19));
    if ( Parent )
    {
      LODWORD(Parent) = DUI_GetChildElementCount(Parent);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_TileAdded_Info,
        *((unsigned int *)this + 24),
        (int)Parent);
    }
  }
  (***((void (__fastcall ****)(_QWORD, unsigned __int64))this + 45))(
    *((_QWORD *)this + 45),
    ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
}
