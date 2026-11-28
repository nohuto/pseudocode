/*
 * XREFs of ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x1801F5C14
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171B60 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171FC0 (-GetProperty@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801728F0 (-Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18024A85C (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 *     ?IsLauncherSizedForced@SharedStartModel@@YA_NXZ @ 0x180255E54 (-IsLauncherSizedForced@SharedStartModel@@YA_NXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??1PolicyManagerScopeData@@QEAA@XZ @ 0x1801F5BB8 (--1PolicyManagerScopeData@@QEAA@XZ.c)
 *     Template_zzq @ 0x1801F5E40 (Template_zzq.c)
 *     ?EnterprisePolicyManagerStore_GetIntPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAH@Z @ 0x1801F6508 (-EnterprisePolicyManagerStore_GetIntPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAH@Z.c)
 *     ?RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x1801F6FEC (-RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall PolicyHelperGetInt(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int CurrentUserSid; // ebx
  LSTATUS v8; // eax
  bool v9; // sf
  int Dword; // ebx
  unsigned int v11; // eax
  const unsigned __int16 *v12; // rdx
  bool v13; // zf
  BSTR v14; // rbx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h]
  __m128i si128; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+80h] [rbp-80h]
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF

  v21 = 19LL;
  v22 = 0LL;
  v18 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v19 = 0LL;
  v23 = 0;
  v17 = 0;
  if ( a4 && a2 && a3 )
  {
    SubKey[0] = 0;
    CurrentUserSid = StringCchPrintfW(
                       (unsigned __int16 *)SubKey,
                       260LL,
                       L"Software\\Microsoft\\PolicyManager\\default\\%s\\%s",
                       a2,
                       a3);
    if ( CurrentUserSid < 0 )
      goto LABEL_20;
    hKey = 0LL;
    v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
    v9 = v8 < 0;
    if ( v8 > 0 )
      v9 = 1;
    if ( v9 || (Dword = RegistryGetDwordEx(hKey, L"PerUser", &v17), RegCloseKey(hKey), Dword < 0) )
    {
      v11 = 0;
      v17 = 0;
    }
    else
    {
      v11 = v17;
    }
    if ( v11 )
    {
      hKey = 0LL;
      CurrentUserSid = DmGetCurrentUserSid((unsigned __int16 **)&hKey);
      if ( CurrentUserSid < 0 )
        goto LABEL_20;
      v14 = SysAllocString((const OLECHAR *)hKey);
      *(_QWORD *)&v19 = v14;
      LocalFree(hKey);
      v13 = v14 == 0LL;
    }
    else
    {
      *(_QWORD *)&v19 = SysAllocString(L"Device");
      v13 = (_QWORD)v19 == 0LL;
    }
    if ( v13 )
    {
      CurrentUserSid = -2147024882;
      goto LABEL_20;
    }
    CurrentUserSid = EnterprisePolicyManagerStore_GetIntPolicyValue(
                       (struct PolicyManagerScopeData *)&v18,
                       v12,
                       a2,
                       a3,
                       a4);
  }
  else
  {
    CurrentUserSid = -2147024809;
  }
  if ( CurrentUserSid < 0 )
  {
LABEL_20:
    if ( (Microsoft_WindowsPhone_PolicyManagerApi_ProviderEnableBits & 2) != 0 )
      Template_zzq(a1, &PolicyManagerApi_GetDevicePolicyValueFailure, a2, a3, CurrentUserSid);
    goto LABEL_24;
  }
  if ( (Microsoft_WindowsPhone_PolicyManagerApi_ProviderEnableBits & 1) != 0 )
    Template_zzq(a1, &PolicyManagerApi_GetDevicePolicyValueSuccess, a2, a3, *a4);
LABEL_24:
  PolicyManagerScopeData::~PolicyManagerScopeData((OLECHAR **)&v18);
  return (unsigned int)CurrentUserSid;
}
