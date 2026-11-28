/*
 * XREFs of ??_GCRegistryKeyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180088484
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800887B0 (-_Destroy@-$_Ref_count@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _std::shared_ptr_Microsoft::Diagnostics::IFilter_::_Resetp_Microsoft::Diagnostics::CRegistryKeyFilter__::_1_::catch$0 @ 0x1800E9344 (_std--shared_ptr_Microsoft--Diagnostics--IFilter_--_Resetp_Microsoft--Diagnostics--CRegistryKeyF.c)
 * Callees:
 *     ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007DD8 (--1IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CRegistryKeyFilter::`scalar deleting destructor'(void **this)
{
  if ( (unsigned __int64)this[20] >= 8 )
    operator delete(this[17]);
  this[20] = (void *)7;
  this[19] = 0LL;
  *((_WORD *)this + 68) = 0;
  if ( (unsigned __int64)this[15] >= 8 )
    operator delete(this[12]);
  this[15] = (void *)7;
  this[14] = 0LL;
  *((_WORD *)this + 48) = 0;
  if ( (unsigned __int64)this[11] >= 8 )
    operator delete(this[8]);
  this[11] = (void *)7;
  this[10] = 0LL;
  *((_WORD *)this + 32) = 0;
  Microsoft::Diagnostics::IFilter::~IFilter(this);
  operator delete(this);
  return this;
}
