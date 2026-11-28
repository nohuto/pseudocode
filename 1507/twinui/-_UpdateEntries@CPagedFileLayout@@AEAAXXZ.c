/*
 * XREFs of ?_UpdateEntries@CPagedFileLayout@@AEAAXXZ @ 0x180599794
 * Callers:
 *     ?UpdateLayout@CPagedFileLayout@@UEAAXXZ @ 0x180599150 (-UpdateLayout@CPagedFileLayout@@UEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 */

void __fastcall CPagedFileLayout::_UpdateEntries(CPagedFileLayout *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // esi
  unsigned int v4; // ebx
  __int64 v5; // rbp
  PVOID ItemPtr; // rax
  __int64 v7; // rax
  unsigned int *v8; // rax
  unsigned int v9; // esi
  unsigned int v10; // ebx
  __int64 v11; // rbp
  PVOID v12; // rax
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v1 = (unsigned int *)*((_QWORD *)this + 9);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = 0;
  if ( v3 )
  {
    v5 = 0LL;
    do
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 9), v4);
      if ( ItemPtr )
      {
        v14 = 0LL;
        if ( (int)CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    (__int64)this + 48,
                    (__int64)ItemPtr,
                    &v14) >= 0 )
        {
          v7 = v14;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v7 + 16) = v5;
        }
      }
      ++v4;
      ++v5;
    }
    while ( v4 < v3 );
  }
  v8 = (unsigned int *)*((_QWORD *)this + 10);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  v10 = 0;
  if ( v9 )
  {
    v11 = 0LL;
    do
    {
      v12 = DSA_GetItemPtr(*((HDSA *)this + 10), v10);
      if ( v12 )
      {
        v14 = 0LL;
        if ( (int)CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    (__int64)this + 48,
                    (__int64)v12,
                    &v14) >= 0 )
        {
          v13 = v14;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v13 + 16) = v11;
        }
      }
      ++v10;
      ++v11;
    }
    while ( v10 < v9 );
  }
}
