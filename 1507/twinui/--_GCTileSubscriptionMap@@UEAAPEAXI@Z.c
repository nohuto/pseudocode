/*
 * XREFs of ??_GCTileSubscriptionMap@@UEAAPEAXI@Z @ 0x180326A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802E9490 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@.c)
 *     ??1?$CStringIDMap@I@@QEAA@XZ @ 0x1803266EC (--1-$CStringIDMap@I@@QEAA@XZ.c)
 */

CTileSubscriptionMap *__fastcall CTileSubscriptionMap::`scalar deleting destructor'(
        CTileSubscriptionMap *this,
        char a2)
{
  unsigned int i; // esi

  CStringIDMap<unsigned int>::~CStringIDMap<unsigned int>((__int64)this + 40);
  if ( *((_QWORD *)this + 4) )
  {
    for ( i = 0; i < *((_DWORD *)this + 5); ++i )
      CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        (_DWORD *)this + 4,
        *((_QWORD *)this + 4) + 16LL * i);
    LocalFree(*((HLOCAL *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
