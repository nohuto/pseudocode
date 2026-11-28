/*
 * XREFs of ?AllowFencePostChangesCommit@CGridModelModify@@UEAAX_N@Z @ 0x180161420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridModelModify::AllowFencePostChangesCommit(CGridModelModify *this, char a2)
{
  *((_BYTE *)this + 300) = a2;
}
