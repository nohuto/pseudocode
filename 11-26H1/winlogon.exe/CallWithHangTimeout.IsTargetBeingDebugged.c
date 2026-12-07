/*
 * XREFs of ?IsTargetBeingDebugged@CallWithHangTimeout@@CA_NXZ
 * Callers:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ?DeclareHang@CallWithHangTimeout@@AEBAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool CallWithHangTimeout::IsTargetBeingDebugged(void)
{
  bool result; // al

  result = (char)CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction;
  if ( CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction )
  {
    return (unsigned int)CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction() != 0;
  }
  return result;
}
