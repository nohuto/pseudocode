/*
 * XREFs of ??0CTimeZoneInformationCache@@QEAA@XZ @ 0x180545BF0
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180545D8C (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

CTimeZoneInformationCache *__fastcall CTimeZoneInformationCache::CTimeZoneInformationCache(
        CTimeZoneInformationCache *this)
{
  HMODULE ModuleHandleW; // rax
  CTimeZoneInformationCache *result; // rax

  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  if ( ModuleHandleW )
    *(_QWORD *)this = GetProcAddress(ModuleHandleW, "GetTimeZoneInformationForYear");
  *((_QWORD *)this + 385) = 0LL;
  result = this;
  *((_DWORD *)this + 772) = 0;
  *((_DWORD *)this + 773) = 0;
  *((_DWORD *)this + 774) = 0;
  *((_DWORD *)this + 775) = 0;
  return result;
}
