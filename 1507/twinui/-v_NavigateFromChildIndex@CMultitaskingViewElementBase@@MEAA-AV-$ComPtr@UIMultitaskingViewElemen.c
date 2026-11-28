/*
 * XREFs of ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180082640
 * Callers:
 *     ?v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1803A83D0 (-v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@.c)
 * Callees:
 *     ?IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z @ 0x180083F20 (-IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6530 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microso.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

InputEaterElement **__fastcall CMultitaskingViewElementBase::v_NavigateFromChildIndex(
        __int64 a1,
        InputEaterElement **a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5)
{
  InputEaterElement *v5; // rbx
  unsigned __int64 v6; // rbp
  InputEaterElement *v10; // rsi
  InputEaterElement *v11; // rdi
  __int64 (__fastcall *v12)(InputEaterElement *, _QWORD); // rdi
  __int64 (__fastcall *v14)(InputEaterElement *); // rdi
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v6 = a3;
  v15[0] = 0LL;
  if ( a4 == 5 )
  {
    if ( a3 >= *(_QWORD *)(a1 + 16) - 1LL )
    {
LABEL_3:
      *a2 = 0LL;
      if ( !v5 )
        return a2;
      v14 = *(__int64 (__fastcall **)(InputEaterElement *))(*(_QWORD *)v5 + 16LL);
      if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
        return a2;
      }
LABEL_30:
      v14(v5);
      return a2;
    }
    while ( 1 )
    {
      ++v6;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v15, *(_QWORD *)(a1 + 8) + 8 * v6);
      v5 = (InputEaterElement *)v15[0];
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v15[0] + 160LL))(v15[0], a5) )
        break;
      if ( v6 >= *(_QWORD *)(a1 + 16) - 1LL )
        goto LABEL_3;
    }
    *a2 = 0LL;
    if ( a2 != v15 )
    {
      v15[0] = 0LL;
      *a2 = v5;
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v15);
  }
  else
  {
    if ( a4 != 6 || !a3 )
      goto LABEL_3;
    while ( 1 )
    {
      --v6;
      v10 = *(InputEaterElement **)(*(_QWORD *)(a1 + 8) + 8 * v6);
      if ( v5 != v10 )
      {
        if ( v10 )
          (*(void (__fastcall **)(InputEaterElement *))(*(_QWORD *)v10 + 8LL))(v10);
        v11 = v5;
        v5 = v10;
        if ( v11 )
          (*(void (__fastcall **)(InputEaterElement *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = *(__int64 (__fastcall **)(InputEaterElement *, _QWORD))(*(_QWORD *)v5 + 160LL);
      if ( (char *)v12 == (char *)CMultitaskingViewElementBase::IsNavigable
         ? CMultitaskingViewElementBase::IsNavigable(v5, a5)
         : (unsigned __int8)v12(v5, a5) )
      {
        break;
      }
      if ( !v6 )
        goto LABEL_3;
    }
    *a2 = 0LL;
    if ( a2 != v15 )
    {
      *a2 = v5;
      v5 = 0LL;
    }
    if ( v5 )
    {
      v14 = *(__int64 (__fastcall **)(InputEaterElement *))(*(_QWORD *)v5 + 16LL);
      goto LABEL_30;
    }
  }
  return a2;
}
