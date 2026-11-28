/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800FCAD0
 * Callers:
 *     ?_CloseMapping@CTileCache@@IEAAXXZ @ 0x1801012B8 (-_CloseMapping@CTileCache@@IEAAXXZ.c)
 *     ?_ReadIDs@CTileCache@@IEAAJXZ @ 0x180101BB0 (-_ReadIDs@CTileCache@@IEAAJXZ.c)
 *     ??1CTileCache@@MEAA@XZ @ 0x180318734 (--1CTileCache@@MEAA@XZ.c)
 *     ??1?$CStringIDMap@I@@QEAA@XZ @ 0x1803266EC (--1-$CStringIDMap@I@@QEAA@XZ.c)
 *     ?RemoveAll@?$CStringIDMap@I@@QEAAXXZ @ 0x180327BDC (-RemoveAll@-$CStringIDMap@I@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
