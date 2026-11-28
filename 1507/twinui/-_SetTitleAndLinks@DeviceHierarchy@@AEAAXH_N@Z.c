/*
 * XREFs of ?_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z @ 0x1805A71E0
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x1805A6C10 (-_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1805A75B0 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180231360 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 */

void __fastcall DeviceHierarchy::_SetTitleAndLinks(DeviceHierarchy *this, unsigned int a2, char a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  WCHAR *v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = StrToID(L"eLinksContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, a3 != 0 ? 3 : -3);
  memset(v8, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
              v8,
              (HINSTANCE)&_ImageBase,
              a2) >= 0 )
    (*(void (__fastcall **)(_QWORD, WCHAR *))(**((_QWORD **)this + 28) + 32LL))(*((_QWORD *)this + 28), v8[0]);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v8);
}
