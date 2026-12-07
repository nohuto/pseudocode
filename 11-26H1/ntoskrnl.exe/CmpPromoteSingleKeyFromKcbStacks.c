/*
 * XREFs of CmpPromoteSingleKeyFromKcbStacks
 * Callers:
 *     CmpPartialPromoteSubkeys
 *     CmpPromoteKey
 *     CmpPromoteSubtree
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetKcbAtLayerHeight
 *     CmpKeyNodeStackEntryInitialize
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpRebuildKcbCacheFromNode
 *     CmpStartKeyNodeStack
 *     CmpStartKeyNodeStackFromKcbStack
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     memset_0
 */

__int64 __fastcall CmpPromoteSingleKeyFromKcbStacks(__int64 a1, __int64 a2, char a3)
{
  __int64 i; // rdx
  __int64 v6; // rdx
  __int64 j; // rdx
  __int64 v8; // rdx
  __int16 v9; // r12
  ULONG_PTR v10; // r13
  __int16 v11; // dx
  ULONG_PTR v12; // r14
  __int16 v13; // dx
  int started; // ebx
  __int16 v15; // di
  __int16 *v16; // rbx
  __int64 v17; // rax
  unsigned int v18; // edx
  ULONG_PTR v19; // rcx
  unsigned int *v20; // r8
  unsigned __int64 CellFlat; // rax
  char v22; // di
  __int64 EntryAtLayerHeight; // r15
  __int16 v24; // dx
  __int64 v25; // rsi
  __int64 KcbAtLayerHeight; // [rsp+28h] [rbp-91h]
  __int16 v29[36]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v30; // [rsp+78h] [rbp-41h]
  __int16 v31[40]; // [rsp+80h] [rbp-39h] BYREF

  memset_0(v29, 0, 0x50uLL);
  for ( i = 0LL; i != 2; i = v6 + 1 )
  {
    CmpKeyNodeStackEntryInitialize((__int64)&v29[16 * i + 4]);
  }
  memset_0(v31, 0, sizeof(v31));
  for ( j = 0LL; j != 2; j = v8 + 1 )
  {
    CmpKeyNodeStackEntryInitialize((__int64)&v31[16 * j + 4]);
  }
  v9 = *(_WORD *)(a1 + 2);
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, v9);
  v10 = KcbAtLayerHeight;
  v12 = CmpGetKcbAtLayerHeight(a2, v11);
  started = CmpStartKeyNodeStack((__int64)v29, v13);
  if ( started >= 0 )
  {
    v15 = *(_WORD *)(a1 + 2);
    if ( v15 >= 0 )
    {
      do
      {
        if ( (unsigned __int16)v15 < 2u )
        {
          v16 = &v29[16 * (unsigned __int16)v15 + 4];
        }
        else
        {
          v16 = (__int16 *)(v30 + 32 * ((unsigned __int16)v15 - 2LL));
        }
        v17 = CmpGetKcbAtLayerHeight(a1, v15);
        v18 = *(_DWORD *)(v17 + 40);
        if ( v18 != -1 )
        {
          v19 = *(_QWORD *)(v17 + 32);
          v20 = (unsigned int *)(v16 + 12);
          *(_QWORD *)v16 = v19;
          *((_DWORD *)v16 + 2) = v18;
          if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v19, v18, v20);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v19, v18, v20);
          }
          *((_QWORD *)v16 + 2) = CellFlat;
        }
        --v15;
      }
      while ( v15 >= 0 );
      v10 = KcbAtLayerHeight;
    }
    started = CmpStartKeyNodeStackFromKcbStack((__int64)v31, a2, 0LL);
    if ( started >= 0 )
    {
      v22 = 0;
      EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)v29, v9);
      v25 = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)v31, v24);
      if ( *(_DWORD *)(v12 + 40) == -1 )
      {
        started = CmpPartialPromoteSingleKeyFromKeyNodeStacks(v29, (__int64)v31);
        if ( started < 0 )
        {
          goto LABEL_27;
        }
        v22 = 1;
        *(_DWORD *)(v12 + 40) = *(_DWORD *)(v25 + 8);
      }
      if ( a3 )
      {
        started = CmpFullPromoteSingleKeyFromKeyNodeStacks((__int64)v29, v31);
        if ( started < 0 )
        {
          goto LABEL_25;
        }
        v22 = 1;
      }
      started = 0;
LABEL_25:
      if ( v22 )
      {
        ++*(_QWORD *)(v12 + 304);
        CmpRebuildKcbCacheFromNode(v12, *(_QWORD *)(v25 + 16), 0LL, 0);
        ++*(_QWORD *)(v10 + 304);
        CmpRebuildKcbCacheFromNode(v10, *(_QWORD *)(EntryAtLayerHeight + 16), 0LL, 0);
      }
    }
  }
LABEL_27:
  CmpCleanupKeyNodeStack((__int64)v31);
  CmpCleanupKeyNodeStack((__int64)v29);
  return (unsigned int)started;
}
