/*
 * XREFs of ??0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BC4B0
 * Callers:
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180087020 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18002B230 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata(
        Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata *this)
{
  void **v2; // rdi
  BOOL SystemPowerStatus; // eax
  unsigned int ACLineStatus; // edx
  void **v5; // rax
  _SYSTEM_POWER_STATUS v7; // [rsp+30h] [rbp-48h] BYREF
  void *v8[4]; // [rsp+40h] [rbp-38h] BYREF

  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (void **)((char *)this + 24);
  *((_QWORD *)this + 6) = 7LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 12) = 0;
  *((_DWORD *)this + 2) = 17;
  SystemPowerStatus = GetSystemPowerStatus(&v7);
  ACLineStatus = v7.ACLineStatus;
  if ( !SystemPowerStatus )
    ACLineStatus = 127;
  v5 = std::to_wstring(v8, ACLineStatus);
  std::wstring::operator=(v2, v5);
  if ( v8[3] >= (void *)8 )
    operator delete(v8[0]);
  return this;
}
