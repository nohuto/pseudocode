/*
 * XREFs of RtlGetNextRange
 * Callers:
 *     ArbOverrideConflict
 *     ArbShareDriverExclusive
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlGetNextRange(__int64 *a1, __int64 *a2, char a3)
{
  __int64 v3; // r11
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 result; // rax

  v3 = *a1;
  if ( *(_DWORD *)(*a1 + 24) != *((_DWORD *)a1 + 6) )
  {
    return 3221225485LL;
  }
  v5 = a1[2];
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 48);
    v7 = a1[1];
    v8 = v6 - 40;
    if ( v7 )
    {
      if ( v6 != v7 )
      {
LABEL_7:
        a1[2] = v8;
        result = 0LL;
        *a2 = v8;
        return result;
      }
      v8 = *(_QWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + v7 + 32) - 40LL;
      a1[1] = 0LL;
    }
    if ( v8 + 40 != v3 )
    {
      if ( (*(_BYTE *)(v8 + 34) & 1) != 0 )
      {
        a1[1] = v8 + 16;
        v8 = *(_QWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + v8 + 24) - 40LL;
      }
      goto LABEL_7;
    }
    a1[2] = 0LL;
  }
  *a2 = 0LL;
  return 2147483674LL;
}
