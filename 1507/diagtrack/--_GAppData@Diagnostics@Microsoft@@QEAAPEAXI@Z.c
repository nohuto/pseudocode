/*
 * XREFs of ??_GAppData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180097E98
 * Callers:
 *     _std::shared_ptr_Microsoft::Diagnostics::AppData_::_Resetp_Microsoft::Diagnostics::AppData__::_1_::catch$0 @ 0x1800EA6DB (_std--shared_ptr_Microsoft--Diagnostics--AppData_--_Resetp_Microsoft--Diagnostics--AppData__--_1.c)
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AppData::`scalar deleting destructor'(void **this)
{
  if ( (unsigned __int64)this[7] >= 8 )
    operator delete(this[4]);
  this[7] = (void *)7;
  this[6] = 0LL;
  *((_WORD *)this + 16) = 0;
  if ( (unsigned __int64)this[3] >= 8 )
    operator delete(*this);
  this[3] = (void *)7;
  this[2] = 0LL;
  *(_WORD *)this = 0;
  operator delete(this);
  return this;
}
