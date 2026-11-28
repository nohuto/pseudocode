/*
 * XREFs of ??1?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QEAA@XZ @ 0x1802361DC
 * Callers:
 *     _CFSDropTarget::Drop_::_1_::dtor$4 @ 0x1805D163D (_CFSDropTarget--Drop_--_1_--dtor$4.c)
 * Callees:
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180485878 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 */

CFSDropTargetHelper *__fastcall wistd::unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>::~unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>(
        CFSDropTargetHelper **a1,
        unsigned int a2)
{
  CFSDropTargetHelper *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CFSDropTargetHelper *)CFSDropTargetHelper::`scalar deleting destructor'(result, a2);
  return result;
}
