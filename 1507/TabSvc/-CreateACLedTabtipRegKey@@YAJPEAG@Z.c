/*
 * XREFs of ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002ECC
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001B40 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180003010 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180004330 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180004B10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18000B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BF72 (memset_0.c)
 */

__int64 __fastcall CreateACLedTabtipRegKey(unsigned __int16 *a1)
{
  unsigned __int64 v2; // rdx
  signed int CustomSecurityDescriptor; // ebx
  const unsigned __int16 *v4; // rdx
  LSTATUS v5; // eax
  DWORD dwDisposition[2]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v10[40]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SubKey; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v12[526]; // [rsp+AAh] [rbp-5Eh] BYREF

  SubKey = 0;
  memset_0(v12, 0, 0x206uLL);
  CustomSecurityDescriptor = StringCchCopyW(
                               (unsigned __int16 *)&SubKey,
                               0x104uLL,
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\TouchKeyboard\\Users\\");
  if ( CustomSecurityDescriptor >= 0 )
    CustomSecurityDescriptor = StringCchCatW((unsigned __int16 *)&SubKey, v2, a1);
  if ( CustomSecurityDescriptor >= 0 )
  {
    memset_0(v10, 0, sizeof(v10));
    CustomSecurityDescriptor = GetCustomSecurityDescriptor(a1, v4, v10);
    if ( CustomSecurityDescriptor >= 0 )
    {
      SecurityAttributes.nLength = 24;
      SecurityAttributes.lpSecurityDescriptor = v10;
      SecurityAttributes.bInheritHandle = 0;
      v5 = RegCreateKeyExW(
             HKEY_LOCAL_MACHINE,
             &SubKey,
             0,
             (LPWSTR)&Data,
             0,
             0x2011Fu,
             &SecurityAttributes,
             &hKey,
             dwDisposition);
      CustomSecurityDescriptor = v5;
      if ( v5 > 0 )
        CustomSecurityDescriptor = (unsigned __int16)v5 | 0x80070000;
      if ( CustomSecurityDescriptor >= 0 )
        RegCloseKey(hKey);
    }
  }
  return (unsigned int)CustomSecurityDescriptor;
}
