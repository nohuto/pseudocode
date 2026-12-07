/*
 * XREFs of __ft_marker_array_record_impression
 * Callers:
 *     __ft_record_impression
 * Callees:
 *     __ft_array_insert
 *     __ft_marker_array_lower_bound
 */

__int64 __fastcall _ft_marker_array_record_impression(_QWORD *a1, unsigned int a2, __int64 a3, int a4)
{
  signed __int64 v8; // rax
  _DWORD *v9; // r9
  __int64 v10; // r8
  int v11; // eax
  int v12; // edx
  char *v14; // rax

  v8 = _ft_marker_array_lower_bound(a1, a2);
  if ( v8 < a1[1] )
  {
    v9 = (_DWORD *)*a1;
    v10 = 3 * v8;
    if ( *(_DWORD *)(*a1 + 12 * v8) == a2 )
    {
      if ( (a4 & 0x20000) != 0 && (v11 = v9[3 * v8 + 1], v12 = 0x20000, (v11 & 0x20000) == 0)
        || (a4 & 0x40000) != 0 && (v11 = v9[v10 + 1], v12 = 0x40000, (v11 & 0x40000) == 0) )
      {
        v9[v10 + 1] = (v12 | v11) & 0xFFF7FFFF;
        return 1LL;
      }
      return 0LL;
    }
  }
  v14 = (char *)_ft_array_insert((const void **)a1, a1 + 1, a1 + 2, 12LL, v8);
  if ( !v14 )
  {
    return 0LL;
  }
  *(_QWORD *)(v14 + 4) = a3;
  *((_DWORD *)v14 + 1) &= 0xFFF9FFFF;
  *((_DWORD *)v14 + 1) |= a4 & 0x60000;
  *(_DWORD *)v14 = a2;
  return 1LL;
}
