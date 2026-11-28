/*
 * XREFs of ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180181230
 * Callers:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x180028C78 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800A0F40 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1804AB080 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z @ 0x1801812FC (-_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z.c)
 *     ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ @ 0x1801813B4 (-_GetDiskSize@CRecycleBinBase@@IEAA_KXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_LoadVolumePolicyAndSettings(HKEY *this)
{
  __int64 Setting; // rax
  unsigned __int64 DiskSize; // rax
  unsigned __int64 DefaultMaxCapacity; // rax
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  DWORD v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 0;
  v7 = 4;
  if ( RegQueryValueExW(this[9], L"MaxCapacity", 0LL, 0LL, (LPBYTE)&v6, &v7) )
  {
    DiskSize = CRecycleBinBase::_GetDiskSize((CRecycleBinBase *)this);
    DefaultMaxCapacity = GetDefaultMaxCapacity(DiskSize);
    Setting = CRecycleBinBase::_LoadSetting((CRecycleBinBase *)this, DefaultMaxCapacity >> 20, L"MaxCapacity");
  }
  else
  {
    Setting = v6;
  }
  this[11] = (HKEY)(Setting << 20);
  *((_DWORD *)this + 20) = CRecycleBinBase::_LoadSetting((CRecycleBinBase *)this, 0, L"NukeOnDelete");
  return 1LL;
}
