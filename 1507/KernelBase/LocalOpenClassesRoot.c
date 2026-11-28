/*
 * XREFs of LocalOpenClassesRoot @ 0x1800C3860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall LocalOpenClassesRoot(__int64 a1, unsigned int a2, _QWORD *a3)
{
  return OpenClassesRootInternal(a1, a2, a3, 0LL);
}
