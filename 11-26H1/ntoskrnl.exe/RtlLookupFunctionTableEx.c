/*
 * XREFs of RtlLookupFunctionTableEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlpxLookupFunctionTable
 */

PVOID __fastcall RtlLookupFunctionTableEx(unsigned __int64 a1, _QWORD *a2)
{
  PVOID result; // rax

  if ( a1 < *((_QWORD *)&xmmword_141200030 + 1)
    || a1 >= *((_QWORD *)&xmmword_141200030 + 1) + (unsigned __int64)(unsigned int)qword_141200040 )
  {
    return RtlpxLookupFunctionTable(a1, (__int64)a2);
  }
  *a2 = xmmword_141200030;
  result = (PVOID)xmmword_141200030;
  a2[1] = *((_QWORD *)&xmmword_141200030 + 1);
  a2[2] = qword_141200040;
  return result;
}
