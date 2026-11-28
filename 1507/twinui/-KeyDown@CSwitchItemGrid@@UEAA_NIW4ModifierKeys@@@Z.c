/*
 * XREFs of ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800892E0
 * Callers:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800830B0 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800813F0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x180083130 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089C00 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1800A9220 (-MapToChildNavDir@ElementHelpers@@YAII@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CSwitchItemGrid::KeyDown(CSwitchItemGrid *a1, unsigned int a2, unsigned int a3)
{
  char v3; // r14
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, int *); // rbp
  _QWORD *(__fastcall *v7)(CSwitchItemGrid *, struct IMultitaskingViewElement **, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int); // rdi
  unsigned int v8; // edx
  struct IMultitaskingViewElement *v9; // rdi
  void (__fastcall *v10)(CSwitchItemGrid *, struct IMultitaskingViewElement *); // rbx
  volatile int *v11; // rdx
  CMultitaskingViewElementBase *v12; // rdi
  unsigned int (__fastcall *v13)(CMultitaskingViewElementBase *, volatile int *); // rbx
  unsigned int v15; // eax
  _QWORD *(__fastcall *v16)(CSwitchItemGrid *, _QWORD *, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int); // rbx
  _QWORD *v17; // rax
  __int64 v18; // rsi
  _QWORD v19[5]; // [rsp+30h] [rbp-28h] BYREF
  struct IMultitaskingViewElement *v20; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  if ( a2 == 9 || a2 - 37 <= 3 )
  {
    v5 = 0;
    v3 = 1;
    switch ( a2 )
    {
      case 9u:
        v5 = ((a3 & 4) != 0) + 5;
        break;
      case 0x25u:
        v5 = 3;
        break;
      case 0x26u:
        v5 = 1;
        break;
      case 0x27u:
        v5 = 4;
        break;
      case 0x28u:
        v5 = 2;
        break;
    }
    if ( !*((_QWORD *)a1 + 20) )
      v5 = ElementHelpers::MapToChildNavDir((ElementHelpers *)v5, a2);
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, int *))*((_QWORD *)a1 + 20);
    v7 = *(_QWORD *(__fastcall **)(CSwitchItemGrid *, struct IMultitaskingViewElement **, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int))(*(_QWORD *)a1 + 264LL);
    if ( (char *)v7 == (char *)CMultitaskingViewElementBase::Navigate )
      CMultitaskingViewElementBase::Navigate(a1, &v20, v6, v5, 0);
    else
      v7(a1, &v20, v6, v5, 0);
    v9 = v20;
    if ( v20
      || ((v15 = ElementHelpers::MapToChildNavDir((ElementHelpers *)v5, v8),
           v16 = *(_QWORD *(__fastcall **)(CSwitchItemGrid *, _QWORD *, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int))(*(_QWORD *)a1 + 264LL),
           (char *)v16 != (char *)CMultitaskingViewElementBase::Navigate)
        ? (v17 = v16(a1, v19, 0LL, v15, 0))
        : (v17 = CMultitaskingViewElementBase::Navigate(a1, v19, 0LL, v15, 0)),
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v20, v17),
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v19),
          (v9 = v20) != 0LL) )
    {
      v10 = *(void (__fastcall **)(CSwitchItemGrid *, struct IMultitaskingViewElement *))(*(_QWORD *)a1 + 280LL);
      if ( v10 == CSwitchItemGrid::SetChildFocus )
        CSwitchItemGrid::SetChildFocus(a1, v9);
      else
        v10(a1, v9);
      v12 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        v13 = *(unsigned int (__fastcall **)(CMultitaskingViewElementBase *, volatile int *))(*(_QWORD *)v12 + 16LL);
        if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v12,
            v11);
        else
          ((void (__fastcall *)(CMultitaskingViewElementBase *))v13)(v12);
      }
    }
  }
  else
  {
    v18 = *((_QWORD *)a1 + 20);
    if ( v18 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v18 + 240LL))(*((_QWORD *)a1 + 20), a2, a3);
  }
  return v3;
}
