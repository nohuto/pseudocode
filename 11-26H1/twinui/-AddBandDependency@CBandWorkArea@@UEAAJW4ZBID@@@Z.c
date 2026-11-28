/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x18008FBC0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x18008B450 (DSA_InsertItem.c)
 *     ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z @ 0x18008FDA0 (-BandIDCompare@@YAHPEBW4ZBID@@0_J@Z.c)
 *     DSA_GetItemPtr @ 0x1800B7A90 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBandWorkArea::AddBandDependency(__int64 a1, int a2)
{
  unsigned int v3; // edi
  _DWORD *v4; // rsi
  int i; // ebx
  const enum ZBID *ItemPtr; // rax
  int pitem; // [rsp+48h] [rbp+10h] BYREF

  pitem = a2;
  v3 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v4 = *(_DWORD **)(a1 + 24);
  if ( v4 )
    LODWORD(v4) = *v4;
  for ( i = 0; i < (int)v4; ++i )
  {
    ItemPtr = (const enum ZBID *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 24), i);
    if ( !(unsigned int)BandIDCompare((const enum ZBID *)&pitem, ItemPtr, 0LL) )
    {
      if ( i != -1 )
        goto LABEL_7;
      break;
    }
  }
  v3 = 0;
  if ( DSA_InsertItem(*(HDSA *)(a1 + 24), 0x7FFFFFFF, &pitem) == -1 )
    v3 = -2147024882;
LABEL_7:
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return v3;
}
