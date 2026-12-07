/*
 * XREFs of CmpKeyEnumStackStartFromKcbStack
 * Callers:
 *     CmpEnumerateLayeredKey
 *     CmpPartialPromoteSubkeys
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpGetKcbAtLayerHeight
 *     CmpKeyEnumStackBeginEnumerationForKeyNodeStack
 *     CmpKeyEnumStackStart
 *     CmpKeyNodeStackEntryInitialize
 *     CmpStartKeyNodeStack
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     memset_0
 */

__int64 __fastcall CmpKeyEnumStackStartFromKcbStack(__int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // r9
  __int64 v9; // r9
  int started; // ebx
  unsigned __int16 j; // di
  __int16 *v12; // rbx
  __int64 KcbAtLayerHeight; // rax
  unsigned int v14; // edx
  ULONG_PTR v15; // rcx
  unsigned int *v16; // r8
  unsigned __int64 CellFlat; // rax
  __int16 v19[36]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v20; // [rsp+68h] [rbp-50h]

  memset_0(v19, 0, 0x50uLL);
  for ( i = 0LL; i != 2; i = v9 + 1 )
  {
    CmpKeyNodeStackEntryInitialize((__int64)&v19[16 * i + 4]);
  }
  started = CmpStartKeyNodeStack((__int64)v19, *(_WORD *)(a2 + 2));
  if ( started >= 0 )
  {
    for ( j = *(_WORD *)(a2 + 2); (j & 0x8000u) == 0; --j )
    {
      if ( j >= 2u )
      {
        v12 = (__int16 *)(v20 + 32 * (j - 2LL));
      }
      else
      {
        v12 = &v19[16 * j + 4];
      }
      KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a2, j);
      v14 = *(_DWORD *)(KcbAtLayerHeight + 40);
      if ( v14 != -1 )
      {
        v15 = *(_QWORD *)(KcbAtLayerHeight + 32);
        v16 = (unsigned int *)(v12 + 12);
        *(_QWORD *)v12 = v15;
        *((_DWORD *)v12 + 2) = v14;
        if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v15, v14, v16);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v15, v14, v16);
        }
        *((_QWORD *)v12 + 2) = CellFlat;
      }
    }
    if ( a3 )
    {
      a1[1] = *(_WORD *)(a3 + 4);
    }
    started = CmpKeyEnumStackStart((__int64)a1, v19[0]);
    if ( started >= 0 )
    {
      CmpKeyEnumStackBeginEnumerationForKeyNodeStack(a1, (__int64)v19, a4);
      started = 0;
    }
  }
  CmpCleanupKeyNodeStack((__int64)v19);
  return (unsigned int)started;
}
