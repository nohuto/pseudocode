/*
 * XREFs of ?IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801A19B8
 * Callers:
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x18019ED60 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 *     ?_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801A4090 (-_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFl.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::IsInternetConnected(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  FARPROC ProcAddress; // rsi
  HMODULE Library; // rax
  HMODULE v3; // rbx
  bool v4; // di

  ProcAddress = 0LL;
  Library = LoadLibraryExW(L"connect.dll", 0LL, 0x800u);
  v3 = Library;
  if ( Library )
    ProcAddress = GetProcAddress(Library, "IsInternetConnected");
  v4 = 0;
  if ( ProcAddress )
    v4 = ((unsigned int (__fastcall *)(FARPROC))ProcAddress)(ProcAddress) == 0;
  if ( v3 )
    FreeLibrary(v3);
  return v4;
}
