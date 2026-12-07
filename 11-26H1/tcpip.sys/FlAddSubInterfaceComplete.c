/*
 * XREFs of FlAddSubInterfaceComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlAddSubInterfaceComplete(_DWORD *a1)
{
  _KEVENT *v2; // rcx

  v2 = *(_KEVENT **)(*(_QWORD *)a1 + 72LL);
  v2[8].Header.Lock = a1[4];
  return KeSetEvent(v2 + 7, 0, 0);
}
