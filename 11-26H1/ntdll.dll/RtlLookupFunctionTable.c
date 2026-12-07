/*
 * XREFs of RtlLookupFunctionTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpxLookupFunctionTable
 */

char *__fastcall RtlLookupFunctionTable(void *a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // r9
  char *result; // rax
  int v7; // ecx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v3 = *((_QWORD *)&xmmword_1801DD450 + 1);
  v9 = 0LL;
  v8 = 0LL;
  if ( (unsigned __int64)a1 < *((_QWORD *)&xmmword_1801DD450 + 1)
    || (unsigned __int64)a1 >= *((_QWORD *)&xmmword_1801DD450 + 1) + (unsigned __int64)(unsigned int)qword_1801DD460 )
  {
    result = RtlpxLookupFunctionTable(a1, (__int64)&v8);
    v7 = HIDWORD(v9);
    v3 = *((_QWORD *)&v8 + 1);
  }
  else
  {
    v7 = HIDWORD(qword_1801DD460);
    result = (char *)xmmword_1801DD450;
  }
  if ( result )
  {
    *a2 = v3;
    *a3 = v7;
  }
  return result;
}
