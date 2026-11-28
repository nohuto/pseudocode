/*
 * XREFs of ?RestoreEnterpriseContext@EdpHelpers@@YAXPEAX@Z @ 0x1803F927C
 * Callers:
 *     sub_1803F29B4 @ 0x1803F29B4 (sub_1803F29B4.c)
 * Callees:
 *     <none>
 */

void __fastcall EdpHelpers::RestoreEnterpriseContext(EdpHelpers *this, void *a2)
{
  if ( (unsigned int)EdpGetIsManaged(this) )
    SrpRestoreEnterpriseContext(this);
}
