/*
 * XREFs of ??1CTileCollection@@EEAA@XZ @ 0x180126258
 * Callers:
 *     ??_ECTileCollection@@EEAAPEAXI@Z @ 0x180125F70 (--_ECTileCollection@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ?Shutdown@CTileCollection@@UEAAJXZ @ 0x180126390 (-Shutdown@CTileCollection@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ @ 0x180126524 (-InternalRelease@-$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemEventSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180126D60 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemEventSink@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileCollection::~CTileCollection(CTileCollection *this)
{
  CItemEventHandler *v2; // rdi
  __int64 (__fastcall *v3)(CItemEventHandler *); // rsi

  *(_QWORD *)this = &CTileCollection::`vftable';
  CTileCollection::Shutdown(this);
  CSet<unsigned int>::~CSet<unsigned int>((_QWORD *)this + 9);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((char *)this + 40);
  v2 = (CItemEventHandler *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 4) = 0LL;
    v3 = *(__int64 (__fastcall **)(CItemEventHandler *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      v3(v2);
  }
  Microsoft::WRL::ComPtr<ICollectionEventSink>::InternalRelease((char *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
