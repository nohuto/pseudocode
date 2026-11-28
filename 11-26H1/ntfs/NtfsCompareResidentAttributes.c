/*
 * XREFs of NtfsCompareResidentAttributes @ 0x14004E61C
 * Callers:
 *     NtfsSortFileRecord @ 0x14004F050 (NtfsSortFileRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCompareResidentAttributes(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax
  char *v5; // rbp
  char *v6; // r14
  unsigned int v7; // ebx
  int v8; // eax

  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 >= *(_DWORD *)(a2 + 16) )
    v3 = *(_DWORD *)(a2 + 16);
  v5 = (char *)(a1 + *(unsigned __int16 *)(a1 + 20));
  v6 = (char *)(a2 + *(unsigned __int16 *)(a2 + 20));
  v7 = v3;
  v8 = RtlCompareMemory(v5, v6, v3);
  if ( v8 == v7 )
    return (unsigned int)(*(_DWORD *)(a1 + 16) - *(_DWORD *)(a2 + 16));
  else
    return (unsigned int)(v5[v8] - v6[v8]);
}
