/*
 * XREFs of PiPnpRtlObjectEventCompareObjects
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 */

__int64 __fastcall PiPnpRtlObjectEventCompareObjects(_RTL_AVL_TABLE *Table, PVOID FirstStruct, PVOID SecondStruct)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // eax
  int v6; // r9d
  const wchar_t *v7; // rax
  const wchar_t *v8; // r8
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  int v11; // ecx

  if ( *(_QWORD *)FirstStruct == *(_QWORD *)SecondStruct )
  {
    return 2LL;
  }
  v3 = *(_QWORD *)(*(_QWORD *)SecondStruct + 8LL);
  v4 = *(_QWORD *)(*(_QWORD *)FirstStruct + 8LL);
  v5 = *(_DWORD *)(v3 + 24);
  if ( *(_DWORD *)(v4 + 24) < v5 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(v4 + 24) <= v5 )
  {
    v6 = *(_DWORD *)(v4 + 28);
    if ( v6 < *(_DWORD *)(v3 + 28) )
    {
      return 0LL;
    }
    if ( v6 <= *(_DWORD *)(v3 + 28) )
    {
      v7 = *(const wchar_t **)(v3 + 16);
      v8 = *(const wchar_t **)(v4 + 16);
      v9 = v7 + 4;
      v10 = v8 + 4;
      if ( v6 != 3 )
      {
        v9 = v7;
        v10 = v8;
      }
      v11 = wcsicmp(v10, v9);
      if ( v11 >= 0 )
      {
        return (unsigned int)(v11 <= 0) + 1;
      }
      return 0LL;
    }
  }
  return 1LL;
}
