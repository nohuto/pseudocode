/*
 * XREFs of ?DoGetValueAsyncWork@CDateFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E6320
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDateFormatSetting::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  const unsigned __int16 *v6; // r8
  char *Ptr; // rbp
  char *v8; // rsi
  WCHAR LCData[2]; // [rsp+30h] [rbp-158h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+38h] [rbp-150h] BYREF
  WCHAR v11[152]; // [rsp+40h] [rbp-148h] BYREF

  wcscpy((wchar_t *)LCData, L"\x01");
  v2 = 0;
  if ( GetLocaleInfoEx(0LL, 0x20001009u, LCData, 2) )
    goto LABEL_21;
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
  if ( v2 >= 0 )
  {
LABEL_21:
    if ( !EnumCalendarInfoExEx(
            SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc,
            0LL,
            *(CALID *)LCData,
            0LL,
            *((_DWORD *)this[8].Ptr + 5),
            (LPARAM)this) )
    {
      v4 = GetLastError();
      v2 = v4;
      if ( v4 > 0 )
        v2 = (unsigned __int16)v4 | 0x80070000;
    }
    if ( v2 >= 0 )
    {
      memset_0(v11, 0, 0x12CuLL);
      if ( !GetLocaleInfoEx(0LL, *((_DWORD *)this[8].Ptr + 4), v11, 150) )
      {
        v5 = GetLastError();
        v2 = v5;
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&this[24], (__int64)&v10);
      Ptr = (char *)this[32].Ptr;
      v8 = 0LL;
      if ( v2 >= 0 )
      {
        while ( v8 < Ptr )
        {
          if ( SystemSettings::DataModel::IsHstringEqual(
                 **((SystemSettings::DataModel ***)this[31].Ptr + (_QWORD)v8),
                 v11,
                 v6) )
          {
            this[30].Ptr = v8;
          }
          ++v8;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v10);
      if ( v2 >= 0 )
      {
        LOBYTE(this[29].Ptr) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      }
    }
  }
}
