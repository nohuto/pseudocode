/*
 * XREFs of UnexpectedThreadTerminationHandler__NtGdiSetPUMPDOBJ_::_8_::UMPDObjDereference_::OnUnexpectedThreadTerminationStatic
 * Callers:
 *     <none>
 * Callees:
 *     ?Dereference@UMPDOBJ@@QEAAXXZ
 */

void __fastcall UnexpectedThreadTerminationHandler__NtGdiSetPUMPDOBJ_::_8_::UMPDObjDereference_::OnUnexpectedThreadTerminationStatic(
        __int64 a1)
{
  UMPDOBJ *v2; // rcx

  v2 = *(UMPDOBJ **)(a1 + 32);
  if ( v2 )
  {
    UMPDOBJ::Dereference(v2);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}
