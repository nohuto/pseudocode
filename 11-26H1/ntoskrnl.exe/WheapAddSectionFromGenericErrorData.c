/*
 * XREFs of WheapAddSectionFromGenericErrorData
 * Callers:
 *     WheapCreateRecordFromGenericErrorData
 * Callees:
 *     memmove
 */

__int64 __fastcall WheapAddSectionFromGenericErrorData(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        size_t Size,
        char a6)
{
  unsigned int v7; // edx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  unsigned int v11; // r10d
  __int64 v13; // rdx
  size_t v14; // r8
  const GUID *v15; // rdi

  v7 = *(_DWORD *)(a1 + 24);
  v9 = *(unsigned __int16 *)(a2 + 10);
  if ( v9 >= v7 )
  {
    if ( (*(_BYTE *)(a4 + 23) & 1) == 0 || !(_WORD)v9 )
    {
      return 3221225507LL;
    }
    LOWORD(v9) = v9 - 1;
    *(_WORD *)(a2 + 10) = v9;
  }
  if ( (_WORD)v9 )
  {
    v10 = a2 + 72LL * (unsigned __int16)v9;
    v11 = *(_DWORD *)(v10 + 56) + *(_DWORD *)(v10 + 60);
  }
  else
  {
    v10 = a2;
    v11 = 72 * v7 + 128;
  }
  if ( a6 )
  {
    v13 = 72LL;
    v14 = *(unsigned int *)(a4 + 24);
    v15 = (const GUID *)a4;
    if ( *(_WORD *)(a4 + 20) != 768 )
    {
      v13 = 64LL;
    }
  }
  else
  {
    v14 = (unsigned int)Size;
    v15 = &GENERIC_SECTION_GUID;
    v13 = 0LL;
  }
  if ( a3 - v11 < (unsigned int)v14 )
  {
    return 3221225507LL;
  }
  *(_DWORD *)(v10 + 128) = v11;
  *(_DWORD *)(v10 + 132) = v14;
  *(_WORD *)(v10 + 136) = 768;
  *(_BYTE *)(v10 + 138) = *(_BYTE *)(a4 + 22);
  *(_DWORD *)(v10 + 140) = *(unsigned __int8 *)(a4 + 23);
  *(GUID *)(v10 + 144) = *v15;
  *(_OWORD *)(v10 + 160) = *(_OWORD *)(a4 + 28);
  *(_DWORD *)(v10 + 176) = *(_DWORD *)(a4 + 16);
  *(_OWORD *)(v10 + 180) = *(_OWORD *)(a4 + 44);
  *(_DWORD *)(v10 + 196) = *(_DWORD *)(a4 + 60);
  memmove((void *)(a2 + v11), (const void *)(a4 + v13), v14);
  ++*(_WORD *)(a2 + 10);
  return 0LL;
}
