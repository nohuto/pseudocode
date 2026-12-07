/*
 * XREFs of RaspCreatePointList
 * Callers:
 *     RaspRasterize
 * Callees:
 *     memset_0
 *     RaspAllocateMemory
 */

__int64 __fastcall RaspCreatePointList(__int64 a1, _QWORD *a2, __int64 *a3)
{
  char *Memory; // rbx
  __int64 i; // rdx
  __int64 v8; // r9
  __int64 v9; // rax

  Memory = (char *)RaspAllocateMemory(17LL * *(unsigned __int16 *)(a1 + 24), a3);
  if ( !Memory )
  {
    return 3221225626LL;
  }
  memset_0(Memory, 0, 17LL * *(unsigned __int16 *)(a1 + 24));
  for ( i = 0LL; (unsigned int)i < *(unsigned __int16 *)(a1 + 24); i = (unsigned int)(i + 1) )
  {
    v8 = 17LL * (unsigned int)i;
    *(_DWORD *)&Memory[v8] = *(_DWORD *)(*(_QWORD *)(a1 + 50) + 4 * i);
    *(_DWORD *)&Memory[v8 + 4] = *(_DWORD *)(*(_QWORD *)(a1 + 58) + 4 * i);
    v9 = *(_QWORD *)(a1 + 42);
    if ( v9 )
    {
      if ( (*(_BYTE *)(i + v9) & 1) != 0 )
      {
        Memory[v8 + 16] = 1;
      }
    }
  }
  *a2 = Memory;
  return 0LL;
}
