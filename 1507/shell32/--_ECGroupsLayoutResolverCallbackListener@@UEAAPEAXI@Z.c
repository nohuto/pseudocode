/*
 * XREFs of ??_ECGroupsLayoutResolverCallbackListener@@UEAAPEAXI@Z @ 0x1805CE730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801379B0 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_FreeBucket@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805CEC60 (-_FreeBucket@-$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V-$ComPtr@UIItemLayoutResolverC.c)
 */

CGroupsLayoutResolverCallbackListener *__fastcall CGroupsLayoutResolverCallbackListener::`vector deleting destructor'(
        CGroupsLayoutResolverCallbackListener *this,
        char a2)
{
  __int64 i; // rsi

  if ( *((_QWORD *)this + 13) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 23); i = (unsigned int)(i + 1) )
      CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        (char *)this + 88,
        *((_QWORD *)this + 13) + 24 * i);
    LocalFree(*((HLOCAL *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_DWORD *)this + 22) = 0;
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 56);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
