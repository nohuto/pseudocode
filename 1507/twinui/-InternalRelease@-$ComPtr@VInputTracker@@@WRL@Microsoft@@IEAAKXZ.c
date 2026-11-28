/*
 * XREFs of ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD7A4
 * Callers:
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DD678 (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVInputTracker@@@Z @ 0x1800DD710 (--$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVInputTracker@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFeedbackUIController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFeedbackUIController@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFeedbackUIController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFeedbackUIController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
