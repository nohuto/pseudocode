/*
 * XREFs of ?InternalRelease@?$ComPtr@UIElementAnimationManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801315B4
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     CElementAnimationManager_Create @ 0x180131540 (CElementAnimationManager_Create.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIElementAnimationManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131760 (-Release@-$RuntimeClass@U-$InterfaceList@UIElementAnimationManager@@VNil@Details@WRL@Microsoft@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IElementAnimationManager>::InternalRelease(CElementAnimationManager **a1)
{
  CElementAnimationManager *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CElementAnimationManager *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CElementAnimationManager *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementAnimationManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementAnimationManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
