/*
 * XREFs of ??4?$ComPtr@VCClickAndDragPreventionBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180131C10
 * Callers:
 *     ?Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18011EA90 (-Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131B10 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CScaledBehavior **__fastcall Microsoft::WRL::ComPtr<CClickAndDragPreventionBehavior>::operator=(
        CScaledBehavior **a1,
        volatile int *a2)
{
  CScaledBehavior *v3; // rax
  CScaledBehavior *v4; // rbx
  __int64 (__fastcall *v6)(CScaledBehavior *, volatile int *); // rsi
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v7 != (char *)a2 )
  {
    v3 = *(CScaledBehavior **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
  {
    v6 = *(__int64 (__fastcall **)(CScaledBehavior *, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        a2);
    else
      ((void (__fastcall *)(CScaledBehavior *))v6)(v4);
  }
  return a1;
}
