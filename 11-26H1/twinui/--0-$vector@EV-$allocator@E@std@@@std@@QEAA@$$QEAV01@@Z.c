/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@$$QEAV01@@Z @ 0x1800A1998
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x1800A190C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<unsigned char>::vector<unsigned char>(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8
  _QWORD *result; // rax

  v2 = *a2;
  v3 = a2[2];
  v4 = a2[1];
  a2[2] = 0LL;
  a2[1] = 0LL;
  *a2 = 0LL;
  *a1 = v2;
  result = a1;
  a1[1] = v4;
  a1[2] = v3;
  return result;
}
