/*
 * XREFs of ?_GetDefaultRing@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z @ 0x1801A3B38
 * Callers:
 *     ?_GetCurrentSelection@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A3830 (-_GetCurrentSelection@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetRingFromReg@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801A3BF0 (-_GetRingFromReg@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG0PEAPEAUIFlightingRing@@@Z @ 0x1801A5A6C (-CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG0PEAPEAUIFlightingRing@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingControl::_GetDefaultRing(
        SystemSettings::DataModel::CFlightsMusRingControl *this,
        struct IFlightingRing **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rbx
  struct IFlightingRing **v5; // r9
  int Instance; // eax
  unsigned int v7; // ebx
  struct IFlightingRing *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IFlightingRing *v11; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 40);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 39) + 8 * v3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4 - 8);
    *a2 = *(struct IFlightingRing **)(v4 - 8);
  }
  else
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    Instance = SystemSettings::DataModel::CFlightingRing_CreateInstance(
                 (SystemSettings::DataModel *)L"Disabled",
                 L"Disabled",
                 (const unsigned __int16 *)&v11,
                 v5);
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        462LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      return v7;
    }
    v9 = v11;
    v11 = 0LL;
    *a2 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return 0LL;
}
