/*
 * XREFs of ViGetContextPointer
 * Callers:
 *     VfInsertContext
 *     VfRemoveContext
 *     ViQueryObjectContext
 * Callees:
 *     IopAllocateIrpExtension
 */

__int64 __fastcall ViGetContextPointer(__int64 a1, int a2)
{
  int v2; // edx
  _WORD *IrpExtension; // rax

  if ( !a2 )
  {
    return *(_QWORD *)(a1 + 312) + 104LL;
  }
  v2 = a2 - 1;
  if ( !v2 )
  {
    return *(_QWORD *)(a1 + 48) + 72LL;
  }
  if ( v2 != 1 )
  {
    return 0LL;
  }
  IrpExtension = IopAllocateIrpExtension((PIRP)a1, 3);
  return (unsigned __int64)(IrpExtension + 4) & -(__int64)(IrpExtension != 0LL);
}
