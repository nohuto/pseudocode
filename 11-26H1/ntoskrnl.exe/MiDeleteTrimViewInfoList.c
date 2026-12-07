/*
 * XREFs of MiDeleteTrimViewInfoList
 * Callers:
 *     MiLocateSharedPageViews
 *     MiQueryBadAddresses
 *     MiTrimSharedPageFromViews
 * Callees:
 *     ExFreePoolWithTag
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall MiDeleteTrimViewInfoList(_QWORD *P)
{
  _QWORD *v1; // rbx
  void *v2; // rcx
  void *v3; // rdi

  if ( P )
  {
    v1 = P;
    do
    {
      v2 = (void *)v1[1];
      v3 = v1;
      v1 = (_QWORD *)*v1;
      if ( v2 )
      {
        ObDereferenceObjectDeferDeleteWithTag(v2, 'wVmM');
      }
      ExFreePoolWithTag(v3, 0);
    }
    while ( v1 );
  }
}
