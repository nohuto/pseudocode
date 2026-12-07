/*
 * XREFs of ?LockKernelStack@@YAXPEAU_ETHREAD@@PEAU_TL@@@Z
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall LockKernelStack(PVOID Object, struct _TL *a2)
{
  struct tagTHREADINFO *v4; // rax

  v4 = PtiCurrent();
  *(_QWORD *)a2 = *((_QWORD *)v4 + 47);
  *((_QWORD *)v4 + 47) = a2;
  *((_QWORD *)a2 + 2) = DereferenceKernelStack;
  *((_QWORD *)a2 + 1) = Object;
  ObfReferenceObject(Object);
  PsReferenceKernelStack((__int64)Object);
}
