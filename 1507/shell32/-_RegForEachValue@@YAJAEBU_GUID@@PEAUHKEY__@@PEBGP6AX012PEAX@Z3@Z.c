/*
 * XREFs of ?_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z @ 0x180367B68
 * Callers:
 *     ?RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z @ 0x180364030 (-RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z.c)
 *     ?_UnpublishAll@CWSDPublisher@@AEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x180368288 (-_UnpublishAll@CWSDPublisher@@AEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x180200E64 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 *     ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x180364510 (-StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 */

__int64 __fastcall _RegForEachValue(
        const struct _GUID *a1,
        HKEY a2,
        const unsigned __int16 *a3,
        void (__fastcall *a4)(const struct _GUID *, HKEY, WCHAR *, void *),
        void *a5)
{
  int v7; // eax
  signed int v8; // ebx
  LSTATUS v9; // eax
  LSTATUS InfoKeyW; // eax
  DWORD i; // edi
  wchar_t *SubStr; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchValueName; // [rsp+70h] [rbp-90h] BYREF
  DWORD cValues[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR ValueName[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0x5Fu,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      (__int64)a1);
  v7 = StringFromHgidWithoutBraces(a1, (char **)&SubStr);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x62u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        v7);
  }
  else
  {
    v9 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           0,
           0x10003u,
           &hKey);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x61u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache");
    }
    else
    {
      InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cValues, 0LL, 0LL, 0LL, 0LL);
      v8 = InfoKeyW;
      if ( InfoKeyW > 0 )
        v8 = (unsigned __int16)InfoKeyW | 0x80070000;
      if ( v8 < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          WPP_SF_Sd(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0x60u,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache");
      }
      else
      {
        for ( i = cValues[0]; i; --i )
        {
          cchValueName = 512;
          if ( !RegEnumValueW(hKey, i - 1, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL)
            && wcsstr(ValueName, SubStr) == ValueName )
          {
            a4(a1, hKey, ValueName, a5);
          }
        }
      }
      RegCloseKey(hKey);
    }
    CoTaskMemFree(SubStr);
  }
  return (unsigned int)v8;
}
