/*
 * XREFs of ??_GCFileInfoFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008840C
 * Callers:
 *     _std::shared_ptr_Microsoft::Diagnostics::IFilter_::_Resetp_Microsoft::Diagnostics::CFileInfoFilter__::_1_::catch$0 @ 0x1800E9319 (_std--shared_ptr_Microsoft--Diagnostics--IFilter_--_Resetp_Microsoft--Diagnostics--CFileInfoFilt.c)
 * Callees:
 *     ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007DD8 (--1IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CFileInfoFilter::`scalar deleting destructor'(void **this)
{
  if ( (unsigned __int64)this[14] >= 8 )
    operator delete(this[11]);
  this[14] = (void *)7;
  this[13] = 0LL;
  *((_WORD *)this + 44) = 0;
  if ( (unsigned __int64)this[10] >= 8 )
    operator delete(this[7]);
  this[10] = (void *)7;
  this[9] = 0LL;
  *((_WORD *)this + 28) = 0;
  Microsoft::Diagnostics::IFilter::~IFilter(this);
  operator delete(this);
  return this;
}
