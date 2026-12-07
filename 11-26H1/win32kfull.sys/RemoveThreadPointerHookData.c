/*
 * XREFs of ?RemoveThreadPointerHookData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@@Z
 * Callers:
 *     xxxCleanupThreadPointerInputInfo
 *     xxxPointerCallHook
 * Callees:
 *     ?FreeThreadPointerHookData@@YAXPEAUtagTHREADPOINTERDATA@@@Z
 */

void __fastcall RemoveThreadPointerHookData(struct tagTHREADINPUTPOINTERLIST *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagTHREADPOINTERDATA *v5; // rcx

  v5 = (struct tagTHREADPOINTERDATA *)*((_QWORD *)a1 + 3);
  if ( v5 )
  {
    FreeThreadPointerHookData(v5, a2, a3, a4);
    *((_QWORD *)a1 + 3) = 0LL;
  }
}
