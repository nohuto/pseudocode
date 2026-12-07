/*
 * XREFs of ?OnDeviceArrival@AccessibilityExperienceManager@@UEAAXPEBUDeviceInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?OnNotificationEvent@AccessibilityExperienceManager@@UEAAXPEBXK@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

void __fastcall AccessibilityExperienceManager::OnDeviceArrival(
        AccessibilityExperienceManager *this,
        const struct DeviceInfo *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t *v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  if ( a2 && (*((_DWORD *)a2 + 1) & 0x4000) != 0 )
  {
    ++*((_DWORD *)this + 82);
    v3 = GazeUITraceLogging::Provider((__int64)this);
    if ( *(_DWORD *)v3 > 5u )
    {
      v6 = *((_DWORD *)this + 82);
      v7 = (const wchar_t *)"AccessibilityExperienceManager::OnDeviceArrival";
      v8 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)v3,
        byte_18085D840,
        v4,
        v5,
        (__int64)&v8,
        &v7,
        (__int64)&v6);
    }
    if ( *((_DWORD *)this + 82) == 1 )
    {
      SHRegSetBOOL(HKEY_CURRENT_USER, L"Software\\Microsoft\\Input\\EC", L"ECHardware", 1);
      AccessibilityExperienceManager::OnNotificationEvent((AccessibilityExperienceManager *)((char *)this - 16), 0LL);
    }
  }
}
