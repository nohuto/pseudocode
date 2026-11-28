/*
 * XREFs of ?OnSingletonDeinit@CSimPinEventListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800B0820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSimPinEventListener::OnSingletonDeinit(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  unsigned int v1; // ebp
  __int64 *v3; // rsi
  __int64 v4; // r14
  unsigned int v5; // ebp
  __int64 v6; // r14

  v1 = *((_DWORD *)this + 52);
  if ( v1 )
  {
    v3 = (__int64 *)((char *)this + 184);
    v4 = *((_QWORD *)this + 23);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 48LL))(*((_QWORD *)this + 23), v1) >= 0 )
      {
        *((_DWORD *)this + 52) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      }
    }
  }
  v5 = *((_DWORD *)this + 53);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 24);
    if ( v6 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6 + 48LL))(*((_QWORD *)this + 24), v5) >= 0 )
      {
        *((_DWORD *)this + 53) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
      }
    }
  }
}
