/*
 * XREFs of ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092BE8
 * Callers:
 *     ??_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008EFD0 (--_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GITrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180092BB0 (--_GITrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CETWTrigger::CETWTrigger_::_1_::dtor$3 @ 0x1800E9C8D (_Microsoft--Diagnostics--CETWTrigger--CETWTrigger_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ITrigger::~ITrigger(Microsoft::Diagnostics::ITrigger *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITrigger::`vftable';
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 28);
  if ( *((_QWORD *)this + 23) >= 8uLL )
    operator delete(*((void **)this + 20));
  *((_QWORD *)this + 23) = 7LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_WORD *)this + 80) = 0;
  if ( *((_QWORD *)this + 19) >= 8uLL )
    operator delete(*((void **)this + 16));
  *((_QWORD *)this + 19) = 7LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 64) = 0;
  Microsoft::Diagnostics::CPropertySet::~CPropertySet((void **)this + 2);
}
