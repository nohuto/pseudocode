/*
 * XREFs of ??3?$KALLOCATOR_NONPAGED@$0ECFDEEEO@$0CAA@@@SAXPEAX@Z
 * Callers:
 *     KStackStorage__ndisSynchronousOidRequestInternal_::_2_::NDIS_SYNCHRONOUS_OID_CALLFRAME_7_::_KStackStorage__ndisSynchronousOidRequestInternal_::_2_::NDIS_SYNCHRONOUS_OID_CALLFRAME_7_
 *     KStackStorage__ndisSynchronousOidRequestInternal_::_2_::NDIS_SYNCHRONOUS_OID_CALLFRAME_7_::Pop
 * Callees:
 *     <none>
 */

void __fastcall KALLOCATOR_NONPAGED<1112753230,512>::operator delete(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'BSDN');
  }
}
