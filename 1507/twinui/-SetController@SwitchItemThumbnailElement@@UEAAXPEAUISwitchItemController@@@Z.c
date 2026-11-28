/*
 * XREFs of ?SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x180096420
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180096E50 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::SetController(
        SwitchItemThumbnailElement *this,
        struct ISwitchItemController *a2)
{
  CAsyncSwitchItemController *v4; // rbx
  __int64 (__fastcall *v5)(CAsyncSwitchItemController *); // rdi

  if ( *((struct ISwitchItemController **)this + 38) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ISwitchItemController *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = (CAsyncSwitchItemController *)*((_QWORD *)this + 38);
    *((_QWORD *)this + 38) = a2;
    if ( v4 )
    {
      v5 = *(__int64 (__fastcall **)(CAsyncSwitchItemController *))(*(_QWORD *)v4 + 16LL);
      if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
      else
        v5(v4);
    }
  }
}
