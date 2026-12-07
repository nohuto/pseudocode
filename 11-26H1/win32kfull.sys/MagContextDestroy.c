/*
 * XREFs of MagContextDestroy
 * Callers:
 *     <none>
 * Callees:
 *     MagContextThreadCallout
 */

void __fastcall MagContextDestroy(_QWORD *a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rdx

  v1 = (_QWORD *)*a1;
  while ( v1 != a1 )
  {
    v3 = v1;
    v1 = (_QWORD *)*v1;
    MagContextThreadCallout(a1, v3[2], v3, 1);
  }
  a1[1] = a1;
  *a1 = a1;
}
