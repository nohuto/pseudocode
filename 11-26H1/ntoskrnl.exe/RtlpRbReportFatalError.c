/*
 * XREFs of RtlpRbReportFatalError
 * Callers:
 *     MiInsertListSentinel
 *     MiInsertVad
 *     MiUpdateSystemProtoPtesTree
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
