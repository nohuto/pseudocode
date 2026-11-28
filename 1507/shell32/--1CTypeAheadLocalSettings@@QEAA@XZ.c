/*
 * XREFs of ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x1804D91D0
 * Callers:
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x1804D93B0 (-Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x1804D9D78 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x1804DD1D0 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x1804D932C (-Release@-$CTSmartObj@PEAV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@.c)
 */

void __fastcall CTypeAheadLocalSettings::~CTypeAheadLocalSettings(CTypeAheadLocalSettings *this)
{
  CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char *)this + 40);
  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
}
