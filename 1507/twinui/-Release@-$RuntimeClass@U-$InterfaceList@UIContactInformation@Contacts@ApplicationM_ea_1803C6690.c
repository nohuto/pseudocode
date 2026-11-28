/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIContactInformation@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C6690
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactInformation@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180158080 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactInformation@Contacts@ApplicationModel@Windows@.c)
 *     ??$MakeAndInitialize@VCContactInformation@@UIContactInformation@Contacts@ApplicationModel@Windows@@AEAPEBGAEAPEBGAEAPEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAPEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@6@@Z @ 0x1803B2A58 (--$MakeAndInitialize@VCContactInformation@@UIContactInformation@Contacts@ApplicationModel@Window.c)
 *     ??1?$ComPtr@VCContactInformation@@@WRL@Microsoft@@QEAA@XZ @ 0x1803B95CC (--1-$ComPtr@VCContactInformation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@CContactInformation@@UEAAKXZ @ 0x1803C68C0 (-Release@CContactInformation@@UEAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInformation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        volatile signed __int64 *a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt

  v2 = *((_QWORD *)a1 + 3);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64(a1 + 3, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 112))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
