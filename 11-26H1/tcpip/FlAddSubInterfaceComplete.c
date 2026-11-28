/*
 * XREFs of FlAddSubInterfaceComplete @ 0x1401AAB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlAddSubInterfaceComplete(_DWORD *a1)
{
  struct _KEVENT *v2; // rcx

  v2 = *(struct _KEVENT **)(*(_QWORD *)a1 + 72LL);
  v2[8].Header.LockNV = a1[4];
  return KeSetEvent(v2 + 7, 0, 0);
}
