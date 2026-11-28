/*
 * XREFs of ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMDMEnrollInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x1802458F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B8D18 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@PEAPEAUHKEY__@@@Z @ 0x180245BE4 (-CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@.c)
 *     WriteStringToRegistry @ 0x180248104 (WriteStringToRegistry.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::CreateEnrollment(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  signed int v8; // ebx
  __int64 v9; // rax
  LSTATUS v10; // eax
  HKEY hKey[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+28h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v14);
  if ( v8 >= 0 )
  {
    v13 = *(_OWORD *)(a2 + 28);
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hKey);
    v8 = EEDBManager::CreateEnrollmentCommon(a1, &v13, v14, a4, v9);
    if ( v8 >= 0 )
    {
      v8 = WriteStringToRegistry(hKey[0], L"UPN", *(unsigned __int16 **)a3);
      if ( v8 >= 0 )
      {
        v8 = WriteStringToRegistry(hKey[0], L"DiscoveryServiceFullURL", *(unsigned __int16 **)(a3 + 8));
        if ( v8 >= 0 )
        {
          v8 = WriteStringToRegistry(hKey[0], L"DomainUsername", *(unsigned __int16 **)(a3 + 32));
          if ( v8 >= 0 )
          {
            v8 = WriteStringToRegistry(hKey[0], L"SID", *(unsigned __int16 **)(a3 + 56));
            if ( v8 >= 0 )
            {
              v10 = RegSetValueExW(hKey[0], L"IsFederated", 0, 4u, (const BYTE *)(a3 + 24), 4u);
              if ( v10 )
              {
                if ( v10 > 0 )
                  v8 = (unsigned __int16)v10 | 0x80070000;
                else
                  v8 = v10;
              }
            }
          }
        }
      }
    }
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return (unsigned int)v8;
}
