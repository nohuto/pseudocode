/*
 * XREFs of EnumerateEndpointInAssignment @ 0x1C007D484
 * Callers:
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C007D404 (EnumerateAndReferenceEndpointInAssignment.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C007D608 (QueryPortEndpointLocalAddress.c)
 */

_QWORD *__fastcall EnumerateEndpointInAssignment(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  _DWORD *v9; // [rsp+20h] [rbp-28h] BYREF
  __int16 v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = a4;
  if ( !*a4 )
    return 0LL;
  while ( 1 )
  {
    v9 = 0LL;
    if ( QueryPortEndpointLocalAddress(a1, *v4, &v10, &v9) != -1
      && (!v9 || !a3 || *v9 == *a3)
      && (!v10 || !a2 || v10 == *(_WORD *)(a2 + 24)) )
    {
      break;
    }
    v4 = (_QWORD *)(*v4 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( !*v4 )
      return 0LL;
  }
  return v4;
}
