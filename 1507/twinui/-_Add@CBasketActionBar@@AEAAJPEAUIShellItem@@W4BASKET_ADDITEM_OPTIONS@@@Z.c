/*
 * XREFs of ?_Add@CBasketActionBar@@AEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z @ 0x18043444C
 * Callers:
 *     ?AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z @ 0x180430720 (-AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBasketActionBar::_Add(__int64 a1, IUnknown *a2, char a3)
{
  HRESULT v5; // ebx
  void *v6; // rcx
  void *v7; // rcx
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v10; // [rsp+68h] [rbp+20h] BYREF

  if ( *(_QWORD *)(a1 + 824) && *(_QWORD *)(a1 + 832) )
  {
    v10 = 0LL;
    v5 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&v10);
    if ( v5 >= 0 )
    {
      pv = 0LL;
      v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID *))(**(_QWORD **)(a1 + 832) + 32LL))(
             *(_QWORD *)(a1 + 832),
             v10,
             &pv);
      if ( v5 >= 0 && (a3 & 1) != 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 824) + 152LL))(
               *(_QWORD *)(a1 + 824),
               pv,
               1073741848LL,
               0LL,
               -2LL);
      v6 = pv;
      pv = 0LL;
      CoTaskMemFree(v6);
    }
    v7 = v10;
    v10 = 0LL;
    CoTaskMemFree(v7);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
