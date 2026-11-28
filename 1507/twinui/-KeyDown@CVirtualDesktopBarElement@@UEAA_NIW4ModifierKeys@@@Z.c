/*
 * XREFs of ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180398110
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1800A9220 (-MapToChildNavDir@ElementHelpers@@YAII@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z @ 0x180397464 (-SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z.c)
 */

char __fastcall CVirtualDesktopBarElement::KeyDown(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v5; // bl
  unsigned int v6; // edi
  volatile int *v7; // rdx
  struct IMultitaskingViewElement *v8; // r8
  unsigned int v9; // eax
  unsigned int v10; // esi
  volatile int *v11; // rdx
  int v12; // eax
  volatile int *v13; // rdx
  ElementHelpers **v14; // rax
  struct IMultitaskingViewElement *v15; // rdx
  volatile int *v16; // rdx
  CMultitaskingViewElementBase *v18[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CMultitaskingViewElementBase *v20; // [rsp+60h] [rbp+8h] BYREF
  ElementHelpers *v21; // [rsp+78h] [rbp+20h] BYREF

  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 240LL))(
         *(_QWORD *)(a1 + 160),
         a2,
         a3);
  if ( !v5 )
  {
    if ( a2 == 39 )
    {
      v6 = 4;
    }
    else
    {
      if ( a2 != 37 )
        return v5;
      v6 = 3;
    }
    (*(void (__fastcall **)(__int64, ElementHelpers **, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a1 + 264LL))(
      a1,
      &v21,
      *(_QWORD *)(a1 + 160),
      v6,
      0);
    if ( v21 )
    {
      if ( ElementHelpers::IsSameElement(v21, *(struct IMultitaskingViewElement **)(a1 + 736), v8) )
      {
        v9 = ElementHelpers::MapToChildNavDir((ElementHelpers *)v6);
        v20 = 0LL;
        v10 = v9;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v20, v11);
        v12 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, CMultitaskingViewElementBase **))(a1 + 728))(
                *(_QWORD *)(a1 + 728),
                &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                &v20);
        if ( v12 >= 0 )
        {
          v14 = (ElementHelpers **)(*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v20 + 264LL))(
                                     v20,
                                     v18,
                                     0LL,
                                     v10,
                                     0);
          ElementHelpers::SetFocusToElement(*v14, v15);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v18, v16);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x84,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
            (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v20, v13);
      }
      (*(void (__fastcall **)(__int64, ElementHelpers *))(*(_QWORD *)a1 + 280LL))(a1, v21);
    }
    v5 = 1;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v21, v7);
  }
  return v5;
}
