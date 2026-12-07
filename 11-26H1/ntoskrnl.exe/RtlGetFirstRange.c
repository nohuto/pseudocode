/*
 * XREFs of RtlGetFirstRange
 * Callers:
 *     ArbOverrideConflict
 *     ArbShareDriverExclusive
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlGetFirstRange(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  unsigned int v4; // r10d
  __int64 v5; // rcx
  __int64 result; // rax

  *(_QWORD *)a2 = a1;
  *(_DWORD *)(a2 + 24) = *((_DWORD *)a1 + 6);
  v3 = *a1;
  if ( (__int64 *)*a1 == a1 )
  {
    v5 = 0LL;
    v4 = -2147483622;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  else
  {
    v4 = 0;
    if ( (*(_BYTE *)(v3 - 6) & 1) != 0 )
    {
      *(_QWORD *)(a2 + 8) = v3 - 24;
      v3 = *(_QWORD *)(v3 - 24);
    }
    else
    {
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    v5 = v3 - 40;
  }
  *(_QWORD *)(a2 + 16) = v5;
  result = v4;
  *a3 = v5;
  return result;
}
