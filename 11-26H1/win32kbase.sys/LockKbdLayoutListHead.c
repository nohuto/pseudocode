/*
 * XREFs of ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 * Callers:
 *     ?ReorderKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@PEAUtagKL@@@Z
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     HMAssignmentLock
 */

struct tagKL *__fastcall LockKbdLayoutListHead(struct tagWINDOWSTATION *a1, struct tagKL *a2, __int64 a3)
{
  char *v4; // rax
  __int64 v5; // rdx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    v4 = (char *)a1 + 40;
    v5 = 1LL;
  }
  else
  {
    v4 = (char *)(W32GetUserSessionState(0LL, a2, a3) + 15720);
    v5 = 0LL;
  }
  v7[0] = v4;
  v7[1] = a2;
  return (struct tagKL *)HMAssignmentLock((__int64)v7, v5, a3);
}
