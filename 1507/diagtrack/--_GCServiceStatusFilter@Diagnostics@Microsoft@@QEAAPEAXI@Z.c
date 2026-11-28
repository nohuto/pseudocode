/*
 * XREFs of ??_GCServiceStatusFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180088530
 * Callers:
 *     _std::shared_ptr_Microsoft::Diagnostics::IFilter_::_Resetp_Microsoft::Diagnostics::CServiceStatusFilter__::_1_::catch$0 @ 0x1800E936F (_std--shared_ptr_Microsoft--Diagnostics--IFilter_--_Resetp_Microsoft--Diagnostics--CServiceStatu.c)
 * Callees:
 *     ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007DD8 (--1IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CServiceStatusFilter::`scalar deleting destructor'(void **this)
{
  if ( (unsigned __int64)this[10] >= 8 )
    operator delete(this[7]);
  this[10] = (void *)7;
  this[9] = 0LL;
  *((_WORD *)this + 28) = 0;
  Microsoft::Diagnostics::IFilter::~IFilter(this);
  operator delete(this);
  return this;
}
