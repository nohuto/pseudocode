/*
 * XREFs of ??_GCProperty@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180026FC8
 * Callers:
 *     _std::shared_ptr_Microsoft::Diagnostics::CProperty_::_Resetp_Microsoft::Diagnostics::CProperty__::_1_::catch$0 @ 0x1800E0714 (_std--shared_ptr_Microsoft--Diagnostics--CProperty_--_Resetp_Microsoft--Diagnostics--CProperty__.c)
 * Callees:
 *     ??1CProperty@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E364 (--1CProperty@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CProperty *__fastcall Microsoft::Diagnostics::CProperty::`scalar deleting destructor'(
        Microsoft::Diagnostics::CProperty *this,
        char a2)
{
  Microsoft::Diagnostics::CProperty::~CProperty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
