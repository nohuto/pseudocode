/*
 * XREFs of ?CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG0PEAPEAUIFlightingRing@@@Z @ 0x1801A5A6C
 * Callers:
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A1D14 (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetDefaultRing@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z @ 0x1801A3B38 (-_GetDefaultRing@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFlightingRing@@AEAPEBG1@Z @ 0x1801A58CC (--$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBG@D.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingRing_CreateInstance(
        SystemSettings::DataModel *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IFlightingRing **a4)
{
  int v5; // eax
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  const unsigned __int16 *v10; // [rsp+38h] [rbp+10h] BYREF
  const unsigned __int16 *v11; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  v11 = (const unsigned __int16 *)this;
  v10 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CFlightingRing,IFlightingRing,unsigned short const * &,unsigned short const * &>(
         &v9,
         &v11,
         &v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
    *(_QWORD *)a3 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      21LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightingring.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      42LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightingring.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
