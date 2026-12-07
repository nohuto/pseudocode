/*
 * XREFs of RtlLookupFunctionTable
 * Callers:
 *     CcInitializeBcbProfiler
 *     sub_140C95040
 * Callees:
 *     RtlpxLookupFunctionTable
 */

PVOID __fastcall RtlLookupFunctionTable(unsigned __int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // r9
  int v6; // ecx
  PVOID result; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v3 = *((_QWORD *)&xmmword_141200030 + 1);
  v9 = 0LL;
  v8 = 0LL;
  if ( a1 < *((_QWORD *)&xmmword_141200030 + 1)
    || a1 >= *((_QWORD *)&xmmword_141200030 + 1) + (unsigned __int64)(unsigned int)qword_141200040 )
  {
    result = RtlpxLookupFunctionTable(a1, (__int64)&v8);
    v6 = HIDWORD(v9);
    v3 = *((_QWORD *)&v8 + 1);
  }
  else
  {
    v6 = HIDWORD(qword_141200040);
    result = (PVOID)xmmword_141200030;
  }
  if ( result )
  {
    *a2 = v3;
    *a3 = v6;
  }
  return result;
}
