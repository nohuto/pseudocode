/*
 * XREFs of ??1AUTO_TGO@@MEAA@XZ
 * Callers:
 *     ??_GAUTO_TGO@@MEAAPEAXI@Z
 *     _DrvChangeDisplaySettings_::_2_::AUTO_KM::_scalar_deleting_destructor_
 *     _DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO
 *     _DrvSetDisplayConfig_::_2_::_AUTO::__AUTO
 *     DrvChangeDisplaySettings
 * Callees:
 *     PopThreadGuardedObject
 */

void __fastcall AUTO_TGO::~AUTO_TGO(AUTO_TGO *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &AUTO_TGO::`vftable';
  if ( !v1 )
  {
    PopThreadGuardedObject((_QWORD *)this + 2);
  }
}
