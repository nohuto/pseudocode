/*
 * XREFs of IppInterfaceDelayedWorker @ 0x1401190E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppInterfaceDelayedWorker(_QWORD *a1)
{
  __int64 (__fastcall *v2)(_QWORD *); // rax
  _QWORD *v3; // rcx
  __int64 result; // rax

  do
  {
    v2 = (__int64 (__fastcall *)(_QWORD *))a1[1];
    v3 = a1;
    a1 = (_QWORD *)*a1;
    result = v2(v3);
  }
  while ( a1 );
  return result;
}
