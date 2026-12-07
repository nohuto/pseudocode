/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VXEPALOBJ2@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DecShareRefCountAndInvalidatePalette@XEPALOBJ@@QEAAKXZ
 */

__int64 __fastcall UnexpectedThreadTerminationHandler<XEPALOBJ2>::OnUnexpectedThreadTerminationStatic(int **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return XEPALOBJ::DecShareRefCountAndInvalidatePalette(a1);
  }
  return result;
}
