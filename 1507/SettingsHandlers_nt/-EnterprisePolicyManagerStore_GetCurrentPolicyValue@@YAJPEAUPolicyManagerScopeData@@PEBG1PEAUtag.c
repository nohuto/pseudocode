/*
 * XREFs of ?EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x1801F7198
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetIntPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAH@Z @ 0x1801F6508 (-EnterprisePolicyManagerStore_GetIntPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     PolicyManager_FreeBinaryValue @ 0x1801F5E24 (PolicyManager_FreeBinaryValue.c)
 *     ?EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAEPEAK@Z @ 0x1801F5F1C (-EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAE.c)
 *     ?EnterprisePolicyManagerStore_GetStringPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAG@Z @ 0x1801F6598 (-EnterprisePolicyManagerStore_GetStringPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAG.c)
 *     ?RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x1801F6FEC (-RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?SetBinaryToVariant@@YAJPEAEKPEAUtagVARIANT@@@Z @ 0x1801F7054 (-SetBinaryToVariant@@YAJPEAEKPEAUtagVARIANT@@@Z.c)
 *     ?GetCurrentDWORDValue@@YAJPEAUPolicyManagerScopeData@@PEBG1KPEAK@Z @ 0x1801F7550 (-GetCurrentDWORDValue@@YAJPEAUPolicyManagerScopeData@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall EnterprisePolicyManagerStore_GetCurrentPolicyValue(
        struct PolicyManagerScopeData *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct tagVARIANT *a4)
{
  HKEY v4; // rdi
  int Dword; // ebx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  const unsigned __int16 *v12; // rdx
  bool v13; // sf
  LSTATUS v14; // ebx
  LSTATUS v15; // eax
  bool v16; // sf
  int BinaryPolicyValue; // eax
  LSTATUS v18; // eax
  const unsigned __int16 *v19; // rdx
  BSTR v20; // rax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  size_t Size; // [rsp+38h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  OLECHAR *psz; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v29[264]; // [rsp+270h] [rbp+170h] BYREF

  v4 = 0LL;
  v26 = 0;
  LODWORD(Size) = 0;
  v25 = 0;
  psz = 0LL;
  SubKey[0] = 0;
  v29[0] = 0;
  if ( !a4 || !a2 || !a3 || !a1 )
  {
    Dword = -2147024809;
    goto LABEL_39;
  }
  VariantInit(a4);
  Dword = StringCchPrintfW(
            (unsigned __int16 *)SubKey,
            260LL,
            L"Software\\Microsoft\\PolicyManager\\default\\%s\\%s",
            a2,
            a3);
  if ( Dword >= 0 )
  {
    Dword = StringCchPrintfW(
              v29,
              260LL,
              L"Software\\Microsoft\\PolicyManager\\current\\%s\\%s",
              *((_QWORD *)a1 + 2),
              a2);
    if ( Dword >= 0 )
    {
      hKey = 0LL;
      v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
      Dword = v10;
      if ( v10 > 0 )
        Dword = (unsigned __int16)v10 | 0x80070000;
      if ( Dword >= 0 )
      {
        Dword = RegistryGetDwordEx(hKey, (const WCHAR *)L"PolicyType", (BYTE *)&v26);
        RegCloseKey(hKey);
        if ( Dword >= 0 )
        {
          hKey = 0LL;
          v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
          v13 = v11 < 0;
          if ( v11 > 0 )
            v13 = 1;
          if ( v13
            || (v14 = RegistryGetDwordEx(hKey, (const WCHAR *)L"PerUser", (BYTE *)&v25), RegCloseKey(hKey), v14 < 0) )
          {
            v25 = 0;
          }
          switch ( v26 )
          {
            case 1u:
              LODWORD(hKey) = 0;
              phkResult = 0LL;
              v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &phkResult);
              Dword = v18;
              if ( v18 > 0 )
                Dword = (unsigned __int16)v18 | 0x80070000;
              if ( Dword >= 0 )
              {
                Dword = RegistryGetDwordEx(phkResult, (const WCHAR *)L"MergeAlgorithm", (BYTE *)&hKey);
                RegCloseKey(phkResult);
                if ( Dword >= 0 )
                {
                  if ( (_DWORD)hKey && (_DWORD)hKey != 3 )
                    goto LABEL_33;
                  Dword = EnterprisePolicyManagerStore_GetStringPolicyValue(a1, v19, a2, a3, (unsigned __int16 **)&psz);
                  if ( Dword >= 0 )
                  {
                    v20 = SysAllocString(psz);
                    if ( v20 )
                    {
                      a4->llVal = (LONGLONG)v20;
                      a4->vt = 8;
                    }
                    else
                    {
                      Dword = -2147024882;
                    }
                  }
                }
              }
              break;
            case 3u:
              phkResult = 0LL;
              LODWORD(Size) = 0;
              BinaryPolicyValue = EnterprisePolicyManagerStore_GetBinaryPolicyValue(
                                    a1,
                                    v12,
                                    a2,
                                    a3,
                                    (unsigned __int8 **)&phkResult,
                                    (unsigned int *)&Size);
              v4 = phkResult;
              Dword = BinaryPolicyValue;
              if ( BinaryPolicyValue >= 0 )
                Dword = SetBinaryToVariant((unsigned __int8 *)phkResult, (unsigned int)Size, a4);
              break;
            case 4u:
              LODWORD(hKey) = 0;
              phkResult = 0LL;
              v15 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &phkResult);
              v16 = v15 < 0;
              if ( v15 > 0 )
                v16 = 1;
              if ( !v16 )
              {
                RegistryGetDwordEx(phkResult, L"Value", (BYTE *)&hKey);
                RegCloseKey(phkResult);
              }
              Dword = GetCurrentDWORDValue(a1, a2, a3, (unsigned int)hKey, (unsigned int *)&Size);
              if ( Dword >= 0 )
              {
                a4->vt = 3;
                a4->lVal = Size;
              }
              break;
            default:
LABEL_33:
              Dword = -2147418113;
              break;
          }
        }
      }
    }
  }
LABEL_39:
  SysFreeString(0LL);
  PolicyManager_FreeBinaryValue(v4);
  return (unsigned int)Dword;
}
