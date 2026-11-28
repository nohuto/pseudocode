/*
 * XREFs of ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x1801BB344
 * Callers:
 *     ?ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x180394C10 (-ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::_AddElementForObject(CSwitchItemGrid *this, struct IUnknown *a2)
{
  __int64 v2; // rsi
  int v5; // eax
  volatile int *v6; // rdx
  unsigned int v7; // ebx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CMultitaskingViewElementBase *v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 107);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v11, (volatile int *)a2);
  v5 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, _QWORD, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)v2 + 32LL))(
         v2,
         a2,
         *((_QWORD *)this + 106),
         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
         &v11);
  if ( v5 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(CSwitchItemGrid *, CMultitaskingViewElementBase *))(*(_QWORD *)this + 64LL))(
           this,
           v11);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x33E,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_4;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x33C,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v5);
  }
  v7 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v11, v6);
  return v7;
}
