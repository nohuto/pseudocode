/*
 * XREFs of ??4?$SGHANDLETABLEghSectionKernelHandleTable@PEAX@@QEAAAEAPEAXAEBQEAX@Z
 * Callers:
 *     InitKernelHandleTable
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SGHANDLETABLEghSectionKernelHandleTable<void *>::operator=(__int64 a1, _QWORD *a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)(W32GetUserSessionState(a1, a2) + 21016);
  *result = *a2;
  return result;
}
