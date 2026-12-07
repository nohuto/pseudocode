/*
 * XREFs of IopWriteDriverList
 * Callers:
 *     IoFillTriageDumpBuffer
 *     KeCapturePersistentThreadState
 * Callees:
 *     IopIsAddressRangeValid
 *     memmove
 */

__int64 __fastcall IopWriteDriverList(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  PVOID *v4; // rbx
  __int64 v5; // r14
  int v6; // ebp
  __int64 v7; // rdi
  unsigned int *i; // rsi
  __int64 v9; // r8
  __int64 v10; // rcx

  v4 = (PVOID *)PsLoadedModuleList;
  v5 = 0LL;
  v6 = a1;
  v7 = a1 + a3;
  for ( i = (unsigned int *)(a1 + a4); ; i = (unsigned int *)(((unsigned __int64)i + 2 * *i + 13) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    if ( v4 == &PsLoadedModuleList )
    {
      return 0LL;
    }
    if ( !IopIsAddressRangeValid((__int64)v4, 160LL)
      || !IopIsAddressRangeValid((__int64)v4[12], *((unsigned __int16 *)v4 + 44)) )
    {
      break;
    }
    v9 = *((unsigned __int16 *)v4 + 44) >> 1;
    *i = v9;
    memmove(i + 1, v4[12], 2 * v9);
    *((_WORD *)i + *i + 2) = 0;
    v10 = 18 * v5;
    v5 = (unsigned int)(v5 + 1);
    *(_OWORD *)(v7 + 8 * v10 + 8) = *(_OWORD *)v4;
    *(_OWORD *)(v7 + 8 * v10 + 24) = *((_OWORD *)v4 + 1);
    *(_OWORD *)(v7 + 8 * v10 + 40) = *((_OWORD *)v4 + 2);
    *(_OWORD *)(v7 + 8 * v10 + 56) = *((_OWORD *)v4 + 3);
    *(_OWORD *)(v7 + 8 * v10 + 72) = *((_OWORD *)v4 + 4);
    *(_OWORD *)(v7 + 8 * v10 + 88) = *((_OWORD *)v4 + 5);
    *(_OWORD *)(v7 + 8 * v10 + 104) = *((_OWORD *)v4 + 6);
    *(_OWORD *)(v7 + 8 * v10 + 120) = *((_OWORD *)v4 + 7);
    *(_QWORD *)(v7 + 8 * v10 + 136) = v4[16];
    *(_DWORD *)(v7 + 8 * v10 + 136) = *((_DWORD *)v4 + 39);
    *(_DWORD *)(v7 + 8 * v10 + 72) = *((_DWORD *)v4 + 38);
    *(_DWORD *)(v7 + 8 * v10) = (_DWORD)i - v6;
    v4 = (PVOID *)*v4;
  }
  return 3221225473LL;
}
