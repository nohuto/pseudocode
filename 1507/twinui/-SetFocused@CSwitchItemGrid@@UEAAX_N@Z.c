/*
 * XREFs of ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x180088AE0
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180083780 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x180083130 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x180083D80 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchItemGrid::SetFocused(CSwitchItemGrid *this, volatile int *a2)
{
  _QWORD *(__fastcall *v3)(CSwitchItemGrid *, struct IMultitaskingViewElement **, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int); // rbx
  void (__fastcall *v4)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *); // rsi
  struct IMultitaskingViewElement *v5; // [rsp+40h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, a2);
  if ( *((_BYTE *)this + 168) && !*((_QWORD *)this + 20) )
  {
    v3 = *(_QWORD *(__fastcall **)(CSwitchItemGrid *, struct IMultitaskingViewElement **, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int))(*(_QWORD *)this + 264LL);
    if ( (char *)v3 == (char *)CMultitaskingViewElementBase::Navigate )
      CMultitaskingViewElementBase::Navigate(this, &v5, 0LL, 7u, 0);
    else
      v3(this, &v5, 0LL, 7u, 0);
    if ( v5 )
    {
      v4 = *(void (__fastcall **)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)this + 280LL);
      if ( v4 == CSwitchItemGrid::SetChildFocus )
        CSwitchItemGrid::SetChildFocus(this, v5);
      else
        v4(this, v5);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v5);
  }
}
