/*
 * XREFs of ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 * Callees:
 *     ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z
 *     ?_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z
 *     ?_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 */

__int64 __fastcall CCDBurn::_FillExtensionDPA(CCDBurn *this, struct _PSP **a2, __int64 a3, unsigned int *a4)
{
  HDPA v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r9
  DWORD v13; // esi
  DWORD i; // edx
  __int64 v15; // r9
  __int64 v16; // rdx
  const struct _GUID *v17; // r8
  struct IWizardExtension *v19; // [rsp+30h] [rbp-69h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-61h] BYREF
  DWORD pcchName[4]; // [rsp+40h] [rbp-59h] BYREF
  WCHAR pszName[56]; // [rsp+50h] [rbp-49h] BYREF

  v7 = DPA_Create(4);
  *((_QWORD *)this + 99) = v7;
  if ( v7 )
  {
    v8 = 0;
    *a4 = 0;
    if ( (unsigned int)CCDBurn::_IsDefaultRecorder((LPCWCH)this + 66) )
    {
      v19 = 0LL;
      if ( (int)CCDBurn::_TryCLSID((__int64)&CLSID_BurnAudioCDExtension, v9, v10, v11, &v19) >= 0 )
      {
        CCDBurn::_AddExtensionToDPA((HDPA *)this, (IUnknown *)v19, a2, v12, a4);
        ((void (__fastcall *)(struct IWizardExtension *))v19->lpVtbl->Release)(v19);
      }
      hkey = 0LL;
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
              0,
              0x20019u,
              &hkey)
        || !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
              0,
              0x20019u,
              &hkey) )
      {
        v13 = 0;
        for ( i = 0; ; i = v13 )
        {
          pcchName[0] = 50;
          if ( SHEnumKeyExW(hkey, i, pszName, pcchName) )
          {
            break;
          }
          if ( (int)CCDBurn::_TryKey(pszName, v16, v17, (void **)&v19) >= 0 )
          {
            CCDBurn::_AddExtensionToDPA((HDPA *)this, (IUnknown *)v19, a2, v15, a4);
            ((void (__fastcall *)(struct IWizardExtension *))v19->lpVtbl->Release)(v19);
          }
          ++v13;
        }
        RegCloseKey(hkey);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
