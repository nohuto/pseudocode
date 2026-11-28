/*
 * XREFs of ?InternalRelease@?$ComPtr@UIForegroundStagingWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F3064
 * Callers:
 *     ?Initialize@ForegroundStaging@@QEAAJXZ @ 0x1800DC01C (-Initialize@ForegroundStaging@@QEAAJXZ.c)
 *     ??1ForegroundStaging@@QEAA@XZ @ 0x180134B40 (--1ForegroundStaging@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIForegroundStagingWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180058D20 (-Release@-$RuntimeClass@U-$InterfaceList@UIForegroundStagingWindow@@VNil@Details@WRL@Microsoft@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IForegroundStagingWindow>::InternalRelease(_DWORD **a1, volatile int *a2)
{
  _DWORD *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(_DWORD *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IForegroundStagingWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IForegroundStagingWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return v4(v2);
  }
  return result;
}
