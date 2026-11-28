/*
 * XREFs of ?SetValue@?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800E7440
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::SetValue(
        __int64 *a1,
        HSTRING a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  HSTRING newString; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(a1 + 24), (__int64)&v13);
  v5 = a1[32];
  v6 = 0LL;
  do
  {
    if ( v6 >= v5 )
      break;
    newString = 0LL;
    v4 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1[31] + 8 * v6) + 8LL), &newString);
    if ( v4 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)newString, StringRawBuffer, v8) )
      {
        v9 = *a1;
        v10 = a1[31];
        a1[30] = v6;
        v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v9 + 304))(a1, *(_QWORD *)(v10 + 8 * v6));
      }
    }
    Windows::Internal::String::~String(&newString);
    ++v6;
  }
  while ( v4 >= 0 );
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v13);
  return (unsigned int)v4;
}
