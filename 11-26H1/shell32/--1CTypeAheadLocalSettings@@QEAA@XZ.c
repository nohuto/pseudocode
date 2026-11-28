/*
 * XREFs of ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x18052BE14
 * Callers:
 *     ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ @ 0x18052BDEC (--1CTypeAheadLocalMetadataProvider@@QEAA@XZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x18052C2F0 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x1805307BC (--1CLocalMetadataResultsTask@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x18052BF70 (-Release@-$CTSmartObj@PEAV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x18052BFC4 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTypeAheadLocalSettings::~CTypeAheadLocalSettings(CTypeAheadLocalSettings *this)
{
  CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char *)this + 40);
  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
}
