/*
 * XREFs of FlIfProviderQuerySystemWorker @ 0x1401ADE70
 * Callers:
 *     <none>
 * Callees:
 *     FlIfProviderQueryInline @ 0x1401AD910 (FlIfProviderQueryInline.c)
 */

LONG __fastcall FlIfProviderQuerySystemWorker(_QWORD *a1)
{
  unsigned int v2; // r8d
  _QWORD *v3; // rbx
  LONG result; // eax

  do
  {
    v2 = *((_DWORD *)a1 - 18);
    v3 = a1;
    a1 = (_QWORD *)*a1;
    *((_DWORD *)v3 - 10) = FlIfProviderQueryInline(*(v3 - 4), *(v3 - 3), v2, (int *)*(v3 - 1), (_QWORD *)*(v3 - 2));
    result = KeSetEvent((PRKEVENT)(v3 - 8), 0, 0);
  }
  while ( a1 );
  return result;
}
