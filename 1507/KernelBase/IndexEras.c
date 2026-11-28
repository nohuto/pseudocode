/*
 * XREFs of IndexEras @ 0x1800A71A8
 * Callers:
 *     BuildCalEraFromReg @ 0x1800A6A0C (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IndexEras(unsigned __int16 *a1)
{
  int v1; // r10d
  unsigned __int16 i; // r8
  __int64 v4; // rax
  __int16 v5; // dx
  __int64 v6; // rcx
  __int64 result; // rax

  v1 = *a1;
  for ( i = 1; i < v1 + 1; *(_WORD *)(v6 + 2) = v5 + 1 )
  {
    v4 = i;
    v5 = v1 - i++;
    v6 = *(_QWORD *)&a1[4 * v4];
    result = i;
  }
  return result;
}
