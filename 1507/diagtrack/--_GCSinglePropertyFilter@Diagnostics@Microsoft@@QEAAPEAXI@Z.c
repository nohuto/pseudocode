/*
 * XREFs of ??_GCSinglePropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008857C
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180088830 (-_Destroy@-$_Ref_count@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _std::shared_ptr_Microsoft::Diagnostics::IFilter_::_Resetp_Microsoft::Diagnostics::CSinglePropertyFilter__::_1_::catch$0 @ 0x1800E939A (_std--shared_ptr_Microsoft--Diagnostics--IFilter_--_Resetp_Microsoft--Diagnostics--CSingleProper.c)
 * Callees:
 *     ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007DD8 (--1IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x180050454 (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CSinglePropertyFilter::`scalar deleting destructor'(void **this)
{
  if ( (unsigned __int64)this[28] >= 8 )
    operator delete(this[25]);
  this[28] = (void *)7;
  this[27] = 0LL;
  *((_WORD *)this + 100) = 0;
  if ( (unsigned __int64)this[23] >= 8 )
    operator delete(this[20]);
  this[23] = (void *)7;
  this[22] = 0LL;
  *((_WORD *)this + 80) = 0;
  if ( (unsigned __int64)this[18] >= 8 )
    operator delete(this[15]);
  this[18] = (void *)7;
  this[17] = 0LL;
  *((_WORD *)this + 60) = 0;
  std::vector<PropertyKey>::_Tidy((__int64)(this + 12));
  if ( (unsigned __int64)this[11] >= 8 )
    operator delete(this[8]);
  this[11] = (void *)7;
  this[10] = 0LL;
  *((_WORD *)this + 32) = 0;
  Microsoft::Diagnostics::IFilter::~IFilter(this);
  operator delete(this);
  return this;
}
