/*
 * XREFs of MiDeleteVadEventRotate
 * Callers:
 *     <none>
 * Callees:
 *     MiFreeInPageSupportBlock
 */

void __fastcall MiDeleteVadEventRotate(__int64 a1)
{
  _SLIST_ENTRY *v2; // rcx

  v2 = *(_SLIST_ENTRY **)(a1 + 24);
  if ( v2 )
  {
    MiFreeInPageSupportBlock(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
