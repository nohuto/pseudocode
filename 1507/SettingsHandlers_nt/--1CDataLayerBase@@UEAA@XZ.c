/*
 * XREFs of ??1CDataLayerBase@@UEAA@XZ @ 0x1801E3180
 * Callers:
 *     ??1CDataLayer@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A1E0 (--1CDataLayer@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CDataLayer::_CDataLayer_::_1_::dtor$0 @ 0x18000A210 (_SystemSettings--DataModel--CDataLayer--_CDataLayer_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDataLayer::CDataLayer_::_1_::dtor$0 @ 0x180016580 (_SystemSettings--DataModel--CDataLayer--CDataLayer_--_1_--dtor$0.c)
 *     ??_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E3200 (--_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CDataLayer::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801E324E (_SystemSettings--DataModel--CDataLayer--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     ??_ECDataLayerBase@@UEAAPEAXI@Z @ 0x1801E3260 (--_ECDataLayerBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDataLayerBase::~CDataLayerBase(CDataLayerBase *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &CDataLayerBase::`vftable';
  v2 = (HMODULE)*((_QWORD *)this + 56);
  if ( v2 )
  {
    FreeLibrary(v2);
    *((_QWORD *)this + 56) = 0LL;
  }
}
