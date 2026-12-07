/*
 * XREFs of ?GetTouchGestureTarget@TouchGestureSettings@@QEAA?AU?$com_ptr@UITouchSwipe@@@winrt@@IW4TouchGestureType@@@Z
 * Callers:
 *     ?PointersDown@TouchGestureProcessor@@QEAAXI@Z
 *     ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall TouchGestureSettings::GetTouchGestureTarget(__int64 a1, __int64 *a2, int a3, int a4)
{
  int v8; // eax
  const struct HotkeyHandler::SNAP_STATE (near **v9)[4]; // rbx
  const struct HotkeyHandler::SNAP_STATE (near **v10)[4]; // rcx
  IUnknown *v11; // rsi
  HRESULT Service; // eax
  signed int v14; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-28h]

  *a2 = 0LL;
  v8 = IsGamingFullScreenExperienceActive(a1);
  v9 = (const struct HotkeyHandler::SNAP_STATE (near **)[4])&TouchGestureSettings::s_gestureTargetsForGamingFullScreenExperience;
  if ( !v8 )
  {
    v9 = (const struct HotkeyHandler::SNAP_STATE (near **)[4])&TouchGestureSettings::s_gestureTargets;
  }
  v10 = &HotkeyHandler::MoreSnapZonesHotkeyMaps::Default;
  if ( !v8 )
  {
    v10 = (const struct HotkeyHandler::SNAP_STATE (near **)[4])&TouchGestureSettings::s_gestureTargetsForGamingFullScreenExperience;
  }
  while ( v9 != v10 )
  {
    if ( *(_DWORD *)v9 == a4 && *((_DWORD *)v9 + 1) == a3 )
    {
      v11 = *(IUnknown **)(a1 + 24);
      v15 = 0;
      v16 = 0LL;
      if ( *a2 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a2);
      }
      Service = IUnknown_QueryService(v11, (const GUID *const)(v9 + 1), &winrt::impl::guid_v<ITouchSwipe>, (void **)a2);
      winrt::check_hresult(&v14, Service, &v15);
      return a2;
    }
    v9 += 3;
  }
  return a2;
}
