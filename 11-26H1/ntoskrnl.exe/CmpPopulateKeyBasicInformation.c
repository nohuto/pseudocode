/*
 * XREFs of CmpPopulateKeyBasicInformation
 * Callers:
 *     CmpQueryKeyDataFromKeyNodeStack
 * Callees:
 *     memmove
 */

__int64 __fastcall CmpPopulateKeyBasicInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned __int16 v6; // r10
  unsigned int v9; // edx
  unsigned int v10; // ebp
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  __int64 i; // rax

  v6 = 2 * *(_WORD *)(a2 + 72);
  if ( (*(_BYTE *)(a2 + 2) & 0x20) == 0 )
  {
    v6 = *(_WORD *)(a2 + 72);
  }
  v9 = v6;
  v10 = v6 + 16;
  *a5 = v10;
  if ( a4 < 0x10 )
  {
    return 3221225507LL;
  }
  *(_QWORD *)a3 = *(_QWORD *)a1;
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a3 + 12) = v6;
  v11 = a4 - 16;
  if ( (*(_BYTE *)(a2 + 2) & 0x20) != 0 )
  {
    v12 = v11 >> 1;
    if ( v12 >= *(unsigned __int16 *)(a2 + 72) )
    {
      v12 = *(unsigned __int16 *)(a2 + 72);
    }
    for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
    {
      *(_WORD *)(a3 + 2 * i + 16) = *(unsigned __int8 *)(a2 + i + 76);
    }
  }
  else
  {
    if ( v11 <= v6 )
    {
      v9 = a4 - 16;
    }
    memmove((void *)(a3 + 16), (const void *)(a2 + 76), v9);
  }
  if ( a4 < v10 )
  {
    return 2147483653LL;
  }
  else
  {
    return 0LL;
  }
}
