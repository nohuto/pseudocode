/*
 * XREFs of CmpPopulateKeyNodeInformation
 * Callers:
 *     CmpQueryKeyDataFromKeyNodeStack
 * Callees:
 *     memmove
 */

__int64 __fastcall CmpPopulateKeyNodeInformation(
        __int64 a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned __int16 v11; // ax
  unsigned int v12; // ecx
  unsigned int v13; // ebx
  unsigned int v14; // ebp
  int v15; // eax
  unsigned int v16; // edx
  int v17; // eax
  unsigned int v18; // edx
  __int64 i; // r8
  unsigned int v21; // edx

  v11 = 2 * *(_WORD *)(a2 + 72);
  if ( (*(_BYTE *)(a2 + 2) & 0x20) == 0 )
  {
    v11 = *(_WORD *)(a2 + 72);
  }
  v12 = v11;
  if ( a4 )
  {
    v13 = (v11 + 27) & 0xFFFFFFFC;
    v14 = v13 + a4;
  }
  else
  {
    v13 = v11 + 24;
    v14 = v13;
  }
  *a7 = v14;
  if ( a6 < 0x18 )
  {
    return 3221225507LL;
  }
  *(_QWORD *)a5 = *(_QWORD *)a1;
  v15 = *(_DWORD *)(a1 + 8);
  v16 = a6 - 24;
  *(_DWORD *)(a5 + 8) = v15;
  v17 = -1;
  *(_DWORD *)(a5 + 16) = a4;
  *(_DWORD *)(a5 + 20) = v12;
  if ( a4 )
  {
    v17 = v13;
  }
  *(_DWORD *)(a5 + 12) = v17;
  if ( (*(_BYTE *)(a2 + 2) & 0x20) != 0 )
  {
    v18 = v16 >> 1;
    if ( v18 >= *(unsigned __int16 *)(a2 + 72) )
    {
      v18 = *(unsigned __int16 *)(a2 + 72);
    }
    for ( i = 0LL; (unsigned int)i < v18; i = (unsigned int)(i + 1) )
    {
      *(_WORD *)(a5 + 2 * i + 24) = *(unsigned __int8 *)(a2 + i + 76);
    }
  }
  else
  {
    if ( v16 <= v12 )
    {
      v12 = a6 - 24;
    }
    memmove((void *)(a5 + 24), (const void *)(a2 + 76), v12);
  }
  if ( a6 < v13 )
  {
    return 2147483653LL;
  }
  if ( a4 )
  {
    v21 = a6 - v13;
    if ( a6 - v13 > a4 )
    {
      v21 = a4;
    }
    memmove((void *)(a5 + v13), a3, v21);
  }
  return a6 < v14 ? 0x80000005 : 0;
}
