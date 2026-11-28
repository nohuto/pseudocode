/*
 * XREFs of ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800E6938
 * Callers:
 *     ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E64C0 (-DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E6C90 (-GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1801E2FA4 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this,
        CALID a2,
        int a3,
        HSTRING *a4)
{
  HSTRING v7; // rbx
  signed int LastError; // eax
  signed int v9; // edi
  HSTRING v11[2]; // [rsp+40h] [rbp-168h] BYREF
  WCHAR CalData[152]; // [rsp+50h] [rbp-158h] BYREF

  memset_0(CalData, 0, 0x12CuLL);
  v7 = 0LL;
  if ( GetCalendarInfoEx(0LL, a2, 0LL, a3 + 7, CalData, 150, 0LL)
    || GetCalendarInfoEx(0LL, 1u, 0LL, a3 + 7, CalData, 150, 0LL) )
  {
    goto LABEL_6;
  }
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError > 0 )
    v9 = (unsigned __int16)LastError | 0x80070000;
  if ( v9 >= 0 )
  {
LABEL_6:
    v11[0] = 0LL;
    v9 = Microsoft::WRL::Wrappers::HString::Set<150>(v11, CalData);
    if ( v9 < 0 )
    {
      v7 = v11[0];
    }
    else
    {
      *a4 = v11[0];
      v11[0] = 0LL;
    }
    WindowsDeleteString(v7);
  }
  return (unsigned int)v9;
}
