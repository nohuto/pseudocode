/*
 * XREFs of ?get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800267D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_Description(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING *a2)
{
  __int64 v3; // rax
  int ResourceStringById; // ebx
  __int64 v6; // rax
  PCWSTR StringRawBuffer; // rax
  HSTRING *v8; // r8
  HSTRING string[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)this;
  string[0] = 0LL;
  ResourceStringById = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, HSTRING *))(v3 + 48))(
                         this,
                         string);
  if ( ResourceStringById >= 0 )
  {
    v6 = *((_QWORD *)this + 9);
    if ( v6 && *(_QWORD *)(v6 + 32) )
    {
      ResourceStringById = -2147024809;
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      ResourceStringById = StringCchPrintfW(v11, 260LL, L"%sDescription", StringRawBuffer);
      if ( ResourceStringById >= 0 )
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v11, a2, v8);
    }
  }
  Windows::Internal::String::~String(string);
  return (unsigned int)ResourceStringById;
}
