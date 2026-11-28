/*
 * XREFs of ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1800270F8
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180026D78 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x18053E8D0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x180027274 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     UAGetLoggerIDByContractID @ 0x1800274E4 (UAGetLoggerIDByContractID.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CExtensionList::_RecordUsageDataLastWriteTime(CExtensionList *this)
{
  HRESULT v2; // ebx
  LPOLESTR v3; // rcx
  LPOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF
  IID rclsid; // [rsp+38h] [rbp-20h] BYREF

  v2 = UAGetLoggerIDByContractID(*((_QWORD *)this + 9), &rclsid);
  if ( v2 >= 0 )
  {
    lpsz = 0LL;
    v2 = StringFromCLSID(&rclsid, &lpsz);
    if ( v2 >= 0 )
      v2 = _GetRegKeyLastWriteTime(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             lpsz,
             1LL,
             (char *)this + 112);
    v3 = lpsz;
    lpsz = 0LL;
    CoTaskMemFree(v3);
  }
  return (unsigned int)v2;
}
