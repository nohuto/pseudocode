/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z
 *     DSA_GetItemPtr
 *     DSA_InsertItem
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
  {
    LODWORD(v4) = *v4;
  }
  for ( i = 0; i < (int)v4; ++i )
  {
    ItemPtr = (const enum ZBID *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 24), i);
    if ( !(unsigned int)BandIDCompare((const enum ZBID *)&pitem, ItemPtr) )
    {
      if ( i != -1 )
      {
        goto LABEL_7;
      }
      break;
    }
  }
  v3 = 0;
  if ( DSA_InsertItem(*(HDSA *)(a1 + 24), 0x7FFFFFFF, &pitem) == -1 )
  {
    v3 = -2147024882;
  }
LABEL_7:
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return v3;
}
