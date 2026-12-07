/*
 * XREFs of RtlpRbReportFatalError
 * Callers:
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlpTreeDoubleRotateNodes
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 * Callees:
 *     <none>
 */

void __noreturn RtlpRbReportFatalError()
{
  __fastfail(0x1Du);
}
