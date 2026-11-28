/*
 * XREFs of ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJXZ @ 0x180121C5C
 * Callers:
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180121A50 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B8D18 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(CKeyboardLayoutData *this)
{
  HKEY *phkResult; // rax
  LSTATUS v3; // eax
  signed int v4; // ebx
  LSTATUS ValueW; // eax
  unsigned __int64 i; // rdi
  HKEY hkey; // [rsp+40h] [rbp-248h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-240h] BYREF
  __int64 v10; // [rsp+50h] [rbp-238h]
  WCHAR String1[264]; // [rsp+60h] [rbp-228h] BYREF

  v10 = -2LL;
  hkey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hkey);
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Services\\i8042prt\\Parameters",
         0,
         0x20019u,
         phkResult);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    pcbData = 520;
    ValueW = RegGetValueW(hkey, 0LL, L"LayerDriver JPN", 2u, 0LL, String1, &pcbData);
    v4 = ValueW;
    if ( ValueW > 0 )
      v4 = (unsigned __int16)ValueW | 0x80070000;
    if ( v4 >= 0 )
    {
      for ( i = 0LL; i < 2; ++i )
      {
        if ( CompareStringOrdinal(String1, -1, (LPCWCH)(&off_1802E8258)[i], -1, 1) == 2 )
          break;
      }
      *((_DWORD *)this + 12) = i >= 2;
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)v4;
}
