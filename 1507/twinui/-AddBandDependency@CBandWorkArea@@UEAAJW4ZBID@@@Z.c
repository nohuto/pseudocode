/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800C3F00
 * Callers:
 *     <none>
 * Callees:
 *     ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z @ 0x180063D48 (-BandIDCompare@@YAHPEBW4ZBID@@0_J@Z.c)
 *     DSA_InsertItem @ 0x1800E5700 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBandWorkArea::AddBandDependency(__int64 a1, int a2)
{
  unsigned int v3; // esi
  int *v4; // rax
  int v5; // edi
  int v6; // ebx
  const enum ZBID *ItemPtr; // rax
  int pitem; // [rsp+48h] [rbp+10h] BYREF

  pitem = a2;
  v3 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v4 = *(int **)(a1 + 24);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
    goto LABEL_4;
  while ( 1 )
  {
    ItemPtr = (const enum ZBID *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 24), v6);
    if ( !(unsigned int)BandIDCompare((const enum ZBID *)&pitem, ItemPtr) )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_4;
  }
  if ( v6 == -1 )
  {
LABEL_4:
    v3 = -2147024882;
    if ( DSA_InsertItem(*(HDSA *)(a1 + 24), 0x7FFFFFFF, &pitem) != -1 )
      v3 = 0;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return v3;
}
