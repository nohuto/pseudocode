/*
 * XREFs of ?RaiseUiaNotificationForMonitorMove@HotkeyHandler@@AEAAXPEAUHWND__@@IUIntendedHotKeySnapInfo@1@@Z
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?HandleSnapHotKeyNarratorAnnouncements@HotkeyHandler@@UEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??0MonitorIDFinder@SnapAccessibilityHelpers@@QEAA@XZ
 *     ??1IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?BuildMonitorUIIDListString@SnapAccessibilityHelpers@@YA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?GetUIIDs@MonitorIDFinder@SnapAccessibilityHelpers@@QEBA?AV?$vector@IV?$allocator@I@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseSnapHotkeyResultsUiaNotification@SnapAccessibilityHelpers@@YAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?reset@?$_Optional_destruct_base@UMonitorIDFinder@SnapAccessibilityHelpers@@$0A@@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall HotkeyHandler::RaiseUiaNotificationForMonitorMove(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, __int64, ApplicationViewHelpers **); // rbx
  unsigned __int16 **v10; // r8
  __int64 v11; // r8
  const char *v12; // r9
  ApplicationViewHelpers *v13; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int16 *v14; // [rsp+40h] [rbp-31h] BYREF
  __int64 v15; // [rsp+48h] [rbp-29h]
  __int64 v16; // [rsp+50h] [rbp-21h]
  unsigned int *v17; // [rsp+58h] [rbp-19h] BYREF
  __int128 v18; // [rsp+60h] [rbp-11h]
  const OLECHAR *v19[3]; // [rsp+70h] [rbp-1h] BYREF
  _QWORD v20[4]; // [rsp+88h] [rbp+17h] BYREF

  if ( UiaClientsAreListening() )
  {
    v13 = 0LL;
    v8 = *(_QWORD *)(a1 + 56);
    v9 = *(int (__fastcall **)(__int64, __int64, ApplicationViewHelpers **))(*(_QWORD *)v8 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
    if ( v9(v8, a2, &v13) >= 0 && *(_DWORD *)(a4 + 28) )
    {
      if ( !*(_BYTE *)(a1 + 504) )
      {
        std::_Optional_destruct_base<SnapAccessibilityHelpers::MonitorIDFinder,0>::reset(a1 + 464);
        SnapAccessibilityHelpers::MonitorIDFinder::MonitorIDFinder((SnapAccessibilityHelpers::MonitorIDFinder *)(a1 + 464));
        *(_BYTE *)(a1 + 504) = 1;
      }
      SnapAccessibilityHelpers::MonitorIDFinder::GetUIIDs((__int64 **)(a1 + 464), (__int64)&v17, *(_QWORD *)(a4 + 48));
      if ( v17 == (unsigned int *)v18 )
      {
        if ( v17 )
        {
          std::_Deallocate<16>(
            v17,
            (struct std::nothrow_t *)((*((_QWORD *)&v18 + 1) - (_QWORD)v17) & 0xFFFFFFFFFFFFFFFCuLL));
          v17 = 0LL;
          v18 = 0LL;
        }
      }
      else
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        v15 = -1LL;
        v16 = -1LL;
        if ( (int)ApplicationViewHelpers::GetViewTitle(
                    (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v13,
                    &v14,
                    v10) >= 0 )
        {
          SnapAccessibilityHelpers::BuildMonitorUIIDListString((__int64)v20, &v17, v11, v12);
          memset(v19, 0, sizeof(v19));
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      (__int64)v19,
                      (HMODULE)&_ImageBase,
                      a3,
                      v14,
                      v20[0]) >= 0 )
          {
            SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification(v19);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        if ( v17 )
        {
          std::_Deallocate<16>(
            v17,
            (struct std::nothrow_t *)((*((_QWORD *)&v18 + 1) - (_QWORD)v17) & 0xFFFFFFFFFFFFFFFCuLL));
        }
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
  }
  HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)a4);
}
