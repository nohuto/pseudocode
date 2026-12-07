/*
 * XREFs of RtlGetLastRange
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlGetLastRange(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  unsigned int v5; // r10d
  __int64 result; // rax

  *(_QWORD *)a2 = a1;
  v3 = 0LL;
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 24);
  if ( *(_QWORD *)a1 == a1 )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    v5 = -2147483622;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = 0;
    if ( (*(_BYTE *)(v4 - 6) & 1) != 0 )
    {
      *(_QWORD *)(a2 + 8) = v4 - 24;
      v4 = *(_QWORD *)(v4 - 16);
    }
    else
    {
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    v3 = v4 - 40;
  }
  *(_QWORD *)(a2 + 16) = v3;
  result = v5;
  *a3 = v3;
  return result;
}
