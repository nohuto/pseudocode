/*
 * XREFs of ?_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z @ 0x1803BA084
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x1803B9AA0 (-_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1803BA2F0 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001ECAC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801A758C (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DeviceHierarchy::_SetTitleAndLinks(DeviceHierarchy *this, unsigned int a2, char a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = StrToID(L"eLinksContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, a3 != 0 ? 3 : -3);
  memset(v8, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
              (__int64)v8,
              (HINSTANCE)&_ImageBase,
              a2) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 32LL))(*((_QWORD *)this + 29), v8[0]);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v8);
}
