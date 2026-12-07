/*
 * XREFs of __ft_marker_array_set_flags
 * Callers:
 *     RtlGetFeatureToggleConfiguration
 * Callees:
 *     __ft_array_insert
 *     __ft_marker_array_lower_bound
 */

__int64 __fastcall _ft_marker_array_set_flags(_QWORD *a1, unsigned int a2, __int64 a3)
{
  signed __int64 v6; // rax
  _DWORD *v7; // r9
  unsigned int v8; // edi
  char *v9; // rax
  __int64 v11; // [rsp+70h] [rbp+18h]

  v11 = a3;
  v6 = _ft_marker_array_lower_bound(a1, a2);
  if ( v6 < a1[1] )
  {
    v7 = (_DWORD *)*a1;
    if ( *(_DWORD *)(*a1 + 12 * v6) == a2 )
    {
      LODWORD(v11) = v11 & 0xFFF1FFFF | v7[3 * v6 + 1] & 0xE0000;
      *(_QWORD *)&v7[3 * v6 + 1] = v11;
      return 1;
    }
  }
  v8 = 0;
  v9 = (char *)_ft_array_insert((const void **)a1, a1 + 1, a1 + 2, 12LL, v6);
  if ( v9 )
  {
    *(_DWORD *)v9 = a2;
    *(_QWORD *)(v9 + 4) = a3;
    return 1;
  }
  return v8;
}
