/*
 * XREFs of ??1CDisplayData@@UEAA@XZ @ 0x1800C90B8
 * Callers:
 *     ??_GCDisplayData@@UEAAPEAXI@Z @ 0x1800C9240 (--_GCDisplayData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800C95E0 (-Destroy@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySetting.c)
 *     ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800CE814 (-_Cleanup@CDisplayData@@AEAAXXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1801EBCE0 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CDisplayData::~CDisplayData(CDisplayData *this)
{
  _QWORD *v2; // rdi

  *(_QWORD *)this = &CDisplayData::`vftable';
  v2 = (_QWORD *)((char *)this + 144);
  CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy((char *)this + 144);
  CDisplayData::_Cleanup(this);
  if ( *((_QWORD *)this + 19) && !IsProcessShutdownInProgress() )
    CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy((char *)this + 152);
  if ( *v2 && !IsProcessShutdownInProgress() )
    CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
