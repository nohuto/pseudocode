/*
 * XREFs of ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x1803A5DAC
 * Callers:
 *     _SetRunningState_::_1_::dtor$2 @ 0x1803CA9AB (_SetRunningState_--_1_--dtor$2.c)
 *     _Accommodation::Open_::_1_::dtor$3 @ 0x1803CAAB5 (_Accommodation--Open_--_1_--dtor$3.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1803A5E7C (--_GAccommodation@@QEAAPEAXI@Z.c)
 */

void *__fastcall ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>(Accommodation **a1, unsigned int a2)
{
  Accommodation *v3; // rcx
  void *result; // rax

  v3 = *a1;
  if ( v3 )
    result = Accommodation::`scalar deleting destructor'(v3, a2);
  *a1 = 0LL;
  return result;
}
