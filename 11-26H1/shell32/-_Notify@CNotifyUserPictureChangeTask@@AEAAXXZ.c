/*
 * XREFs of ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x18035D324
 * Callers:
 *     ?s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z @ 0x18035D4F0 (-s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNotifyUserPictureChangeTask::_Notify(CNotifyUserPictureChangeTask *this)
{
  char v2; // bl
  DWORD v3; // edi
  LSTATUS v4; // ecx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD cchValueName; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-A8h] BYREF
  UUID Uuid; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 Data[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ValueName[264]; // [rsp+C0h] [rbp-40h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\UserPictureChange",
          0,
          0x20019u,
          &hKey) )
  {
    v2 = 1;
    v3 = 0;
    do
    {
      memset_0(ValueName, 0, 0x208uLL);
      cchValueName = 260;
      memset_0(Data, 0, 0x4EuLL);
      cbData = 78;
      Type = 0;
      v4 = RegEnumValueW(hKey, v3, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, &cbData);
      if ( v4 )
      {
        if ( v4 != 234 )
          v2 = 0;
      }
      else if ( Type == 1 )
      {
        Uuid = 0LL;
        if ( !UuidFromStringW(Data, &Uuid) )
        {
          v9 = 0LL;
          if ( (int)SHExtCoCreateInstance(&Uuid, 0LL, 5LL, 0LL, &GUID_a561e69a_b4b8_4113_91a5_64c6bcca3430, &v9) < 0 )
          {
            v2 = 0;
          }
          else
          {
            v2 = 1;
            (*(void (__fastcall **)(__int64, CNotifyUserPictureChangeTask *))(*(_QWORD *)v9 + 24LL))(v9, this);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
        }
      }
      ++v3;
    }
    while ( v2 );
    RegCloseKey(hKey);
  }
}
