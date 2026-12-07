/*
 * XREFs of MiAdjustCachedStackList
 * Callers:
 *     MiAdjustCachedStacks
 * Callees:
 *     MiPruneCachedStackList
 *     MiRemoveNonIdealCachedStacks
 */

__int64 __fastcall MiAdjustCachedStackList(_SLIST_HEADER *a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // rbx
  int v7; // esi
  int v8; // eax
  __int64 v9; // r9
  unsigned int v10; // edx
  __int64 i; // r8
  __int64 result; // rax
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  unsigned int v15; // ecx

  v4 = a4;
  if ( a3 >= 3 )
  {
    v7 = 1;
    if ( *(_BYTE *)(a2 + 48) )
    {
      MiRemoveNonIdealCachedStacks((_SLIST_HEADER *)a2);
      *(_BYTE *)(a2 + 48) = 0;
    }
  }
  else
  {
    v7 = 0;
  }
  if ( *(_DWORD *)(a2 + 44) != (_DWORD)v4 && *(_QWORD *)(56320 * v4 + a1[1].Alignment + 13888) )
  {
    *(_DWORD *)(a2 + 44) = v4;
  }
  v8 = *(_DWORD *)(a2 + 32);
  v9 = 0LL;
  if ( v8 != 3 )
  {
    v9 = (unsigned int)(v8 + 1);
  }
  v10 = 0;
  for ( i = 0LL; i != 4; ++i )
  {
    result = *(unsigned int *)(a2 + 4 * i + 16);
    v13 = 0;
    if ( (int)result >= 0 )
    {
      v13 = *(_DWORD *)(a2 + 4 * i + 16);
    }
    if ( v10 < v13 )
    {
      v10 = v13;
    }
  }
  v14 = 5;
  if ( v10 >= 5 )
  {
    result = 512LL;
    v14 = v10;
    if ( v10 > 0x200 )
    {
      v14 = 512;
    }
  }
  v15 = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a2 + 40) = v14;
  *(_DWORD *)(a2 + 36) = 0;
  *(_DWORD *)(a2 + 32) = v9;
  *(_DWORD *)(a2 + 4 * v9 + 16) = 0;
  if ( v15 > v14 )
  {
    return MiPruneCachedStackList(a1, (_SLIST_HEADER *)a2, v14, v7);
  }
  return result;
}
