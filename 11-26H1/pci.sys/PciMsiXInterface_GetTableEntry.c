/*
 * XREFs of PciMsiXInterface_GetTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciMsiXInterface_GetTableEntry(__int64 a1, unsigned int a2, int *a3, bool *a4)
{
  __int64 v4; // rcx
  __int64 result; // rax
  int v6; // ecx

  if ( *(_DWORD *)a1 != 1147757392 || *(_DWORD *)(a1 + 1176) != 3 || a2 >= *(_DWORD *)(a1 + 1316) )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 1208);
  if ( !v4 )
  {
    return 3221225860LL;
  }
  v6 = *(_DWORD *)(v4 + 4LL * a2);
  *a3 = v6 & 0x7FFFFFFF;
  result = 0LL;
  *a4 = v6 < 0;
  return result;
}
