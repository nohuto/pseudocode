/*
 * XREFs of ?_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DeviceHierarchy::_SetTitleAndLinks(DeviceHierarchy *this, unsigned int a2, char a3)
{
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  HSTRING_HEADER v8; // [rsp+20h] [rbp-28h] BYREF

  v6 = StrToID((__int64)L"eLinksContainer");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, a3 != 0 ? 3 : -3);
  }
  memset(&v8, 0, sizeof(v8));
  if ( (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
              (__int64)&v8,
              (HINSTANCE)&_ImageBase,
              a2) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, PVOID))(**((_QWORD **)this + 29) + 32LL))(
      *((_QWORD *)this + 29),
      v8.Reserved.Reserved1);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v8);
}
