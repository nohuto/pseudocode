/*
 * XREFs of ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800A23B0
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x1800A1E74 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddItem@?$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800A379C (-AddItem@-$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVC.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800A3800 (-_RehashTable@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSetti.c)
 *     ?Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A3D38 (-Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800A3D90 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A46DC (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Setup@BluetoothRadioObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A4814 (-Setup@BluetoothRadioObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Setup@MbnDeviceObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A4B10 (-Setup@MbnDeviceObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Setup@WindowsGenuineObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A4C58 (-Setup@WindowsGenuineObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800A4CF0 (-_RehashTable@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A59D0 (-s_LookupEntry@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 *     ?SubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEAAJU_WNF_STATE_NAME@@PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800B82E0 (-SubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEA.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::Setup(
        SystemSettings::Environment::SettingsEnvironmentImpl *this)
{
  const WCHAR **v1; // r14
  int v2; // ebp
  unsigned int v3; // esi
  const WCHAR *v5; // rcx
  _DWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int i; // ebx
  __int64 v10; // rcx
  wchar_t **v11; // rbx
  int v12; // eax
  const WCHAR **v13; // rdi
  __int64 v14; // rsi
  const WCHAR *v15; // rcx
  _DWORD *v16; // rbx
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rax
  HANDLE EventW; // rbx
  struct _WNF_USER_SUBSCRIPTION **v21; // rbx
  unsigned __int64 v23; // kr00_8
  HLOCAL v24; // rax
  unsigned __int64 v25; // kr10_8
  HLOCAL v26; // rax
  signed int LastError; // eax
  LPWSTR ppwsz[2]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const WCHAR **)&off_180711050;
  v2 = 0;
  v3 = 0;
  while ( v2 >= 0 )
  {
    v5 = *v1;
    ppwsz[0] = 0LL;
    v2 = SHStrDupW(v5, ppwsz);
    if ( v2 >= 0 )
    {
      v6 = (_DWORD *)((char *)this + 2928);
      v2 = 0;
      if ( !*((_QWORD *)this + 368) )
      {
        v23 = *((unsigned int *)this + 733);
        *((_QWORD *)this + 368) = 0LL;
        if ( is_mul_ok(v23, 0x18uLL) )
        {
          v24 = LocalAlloc(0x40u, 24 * v23);
          *((_QWORD *)this + 368) = v24;
          v2 = -2147024882;
          if ( v24 )
            v2 = 0;
        }
        else
        {
          v2 = -2147024362;
        }
      }
      if ( v2 >= 0 )
      {
        v7 = *((unsigned int *)this + 733);
        if ( *v6 > *((_DWORD *)this + 733) >> 1 )
        {
          v7 = (unsigned int)(2 * v7 - 1);
        }
        else if ( *((_DWORD *)this + 734) <= (unsigned int)v7 >> 2 )
        {
LABEL_8:
          if ( v2 >= 0 )
          {
            v8 = CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   *((_QWORD *)this + 368),
                   *((unsigned int *)this + 733),
                   ppwsz);
            if ( *(_DWORD *)v8 != 1 )
            {
              if ( *(_DWORD *)v8 == 2 )
                --*((_DWORD *)this + 734);
              v2 = 0;
              *(LPWSTR *)(v8 + 8) = ppwsz[0];
              *(_QWORD *)(v8 + 16) = &off_180711058 + 2 * v3;
              *(_DWORD *)v8 = 1;
              ++*v6;
              goto LABEL_13;
            }
            v2 = -2147024809;
          }
          goto LABEL_60;
        }
        v2 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               (char *)this + 2928,
               v7);
        goto LABEL_8;
      }
LABEL_60:
      CoTaskMemFree(ppwsz[0]);
    }
LABEL_13:
    ++v3;
    v1 += 2;
    if ( v3 >= 0xB3 )
      break;
  }
  for ( i = 0; i < 5; ++i )
  {
    v10 = 2LL * i;
    ppwsz[0] = (LPWSTR)((char *)&off_180711B80 + v10 * 8 + 8);
    if ( v2 < 0 )
      break;
    v2 = CStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
           (char *)this + 2952,
           &(&off_180711B80)[v10],
           ppwsz);
  }
  v11 = &off_180711BD0;
  do
  {
    ppwsz[0] = (LPWSTR)(v11 + 1);
    if ( v2 < 0 )
      break;
    v12 = CStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
            (char *)this + 2976,
            v11,
            ppwsz);
    v11 += 2;
    v2 = v12;
  }
  while ( v11 != (wchar_t **)&g_header_init_InitializeDesktopFamily );
  v13 = (const WCHAR **)off_180713780;
  v14 = 363LL;
  while ( 2 )
  {
    v15 = *v13;
    ppwsz[0] = 0LL;
    if ( SHStrDupW(v15, ppwsz) >= 0 )
    {
      v16 = (_DWORD *)((char *)this + 3000);
      v17 = 0;
      if ( !*((_QWORD *)this + 377) )
      {
        v25 = *((unsigned int *)this + 751);
        *((_QWORD *)this + 377) = 0LL;
        if ( is_mul_ok(v25, 0x18uLL) )
        {
          v26 = LocalAlloc(0x40u, 24 * v25);
          *((_QWORD *)this + 377) = v26;
          v17 = -2147024882;
          if ( v26 )
            v17 = 0;
        }
        else
        {
          v17 = -2147024362;
        }
      }
      if ( v17 < 0 )
        goto LABEL_62;
      v18 = *((unsigned int *)this + 751);
      if ( *v16 > *((_DWORD *)this + 751) >> 1 )
      {
        v18 = (unsigned int)(2 * v18 - 1);
      }
      else if ( *((_DWORD *)this + 752) <= (unsigned int)v18 >> 2 )
      {
LABEL_26:
        if ( v17 >= 0 )
        {
          v19 = CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  *((_QWORD *)this + 377),
                  *((unsigned int *)this + 751),
                  ppwsz);
          if ( *(_DWORD *)v19 != 1 )
          {
            if ( *(_DWORD *)v19 == 2 )
              --*((_DWORD *)this + 752);
            *(LPWSTR *)(v19 + 8) = ppwsz[0];
            *(_DWORD *)(v19 + 16) = 0;
            *(_DWORD *)v19 = 1;
            ++*v16;
            goto LABEL_31;
          }
        }
LABEL_62:
        CoTaskMemFree(ppwsz[0]);
        goto LABEL_31;
      }
      v17 = CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
              (char *)this + 3000,
              v18);
      goto LABEL_26;
    }
LABEL_31:
    ++v13;
    if ( --v14 )
      continue;
    break;
  }
  if ( v2 >= 0 )
  {
    v2 = SystemSettings::Environment::WindowsGenuineObserver::Setup((char *)this + 2824);
    if ( v2 >= 0 )
    {
      v2 = SystemSettings::Environment::BluetoothRadioObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2720));
      if ( v2 >= 0 )
      {
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 2856);
        *((_QWORD *)this + 357) = EventW;
        if ( EventW )
          goto LABEL_70;
        LastError = GetLastError();
        v2 = LastError;
        if ( LastError > 0 )
          v2 = (unsigned __int16)LastError | 0x80070000;
        if ( v2 >= 0 )
        {
LABEL_70:
          if ( SHCreateThread(
                 SystemSettings::Environment::WindowMessageObserver::s_WindowThread,
                 (char *)this + 2848,
                 0x1004u,
                 0LL) )
          {
            v21 = (struct _WNF_USER_SUBSCRIPTION **)*((_QWORD *)this + 360);
            v2 = SystemSettings::Environment::DeviceEncryptionObserverImpl::SubscribeForDeviceEncryptionEvents(
                   v21,
                   WNF_FVE_DE_SUPPORT,
                   v21);
            if ( v2 >= 0 )
              v2 = SystemSettings::Environment::DeviceEncryptionObserverImpl::SubscribeForDeviceEncryptionEvents(
                     v21,
                     WNF_FVE_DE_MANAGED_VOLUMES_COUNT,
                     v21 + 1);
            if ( v2 >= 0 )
            {
              Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 344);
              v2 = CRegistryChangeListener_CreateInstance(
                     -2147483647LL,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                     1LL,
                     SystemSettings::Environment::SlideshowSettingsObserver::_s_RegistryChangeCallback,
                     (char *)this + 2744,
                     (char *)this + 2752);
              if ( v2 >= 0 )
              {
                v2 = SystemSettings::Environment::RegistryObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2760));
                if ( v2 >= 0 )
                {
                  v2 = SystemSettings::Environment::RegistryObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2792));
                  if ( v2 >= 0 )
                  {
                    v2 = SystemSettings::Environment::MbnDeviceObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2888));
                    if ( v2 >= 0 )
                      return (unsigned int)SystemSettings::Environment::NetworkAdapterObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2912));
                  }
                }
              }
            }
          }
          else
          {
            v2 = -2147467259;
            SetEvent(*((HANDLE *)this + 357));
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
