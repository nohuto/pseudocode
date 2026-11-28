/*
 * XREFs of ??_GCDualPropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800882C0
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180088710 (-_Destroy@-$_Ref_count@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _std::shared_ptr_Microsoft::Diagnostics::IFilter_::_Resetp_Microsoft::Diagnostics::CDualPropertyFilter__::_1_::catch$0 @ 0x1800E92EE (_std--shared_ptr_Microsoft--Diagnostics--IFilter_--_Resetp_Microsoft--Diagnostics--CDualProperty.c)
 * Callees:
 *     ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007DD8 (--1IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x180050454 (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CDualPropertyFilter::`scalar deleting destructor'(void **this)
{
  if ( (unsigned __int64)this[40] >= 8 )
    operator delete(this[37]);
  this[40] = (void *)7;
  this[39] = 0LL;
  *((_WORD *)this + 148) = 0;
  if ( (unsigned __int64)this[35] >= 8 )
    operator delete(this[32]);
  this[35] = (void *)7;
  this[34] = 0LL;
  *((_WORD *)this + 128) = 0;
  std::vector<PropertyKey>::_Tidy((__int64)(this + 29));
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
