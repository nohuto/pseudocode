/*
 * XREFs of ??$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z @ 0x1803A44BC
 * Callers:
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x18009C300 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ElementHelpers::SendUiaPropertyEvent<bool>(__int64 a1, __int64 a2, char a3, char a4)
{
  volatile int *v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  volatile int *v10; // rdx
  HRESULT v11; // eax
  IRawElementProviderSimple *pProvider; // [rsp+28h] [rbp-39h] BYREF
  VARIANTARG v14; // [rsp+30h] [rbp-31h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-19h] BYREF
  VARIANT newValue; // [rsp+68h] [rbp+7h] BYREF
  VARIANT oldValue; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( a3 == a4
    || !UiaClientsAreListening()
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1) )
  {
    return 0LL;
  }
  pProvider = 0LL;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v7);
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, IRawElementProviderSimple **))(*(_QWORD *)a1 + 368LL))(
         a1,
         &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
         &pProvider);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14.vt = 11;
    v14.iVal = -1;
    if ( !a3 )
      v14.iVal = 0;
    pvarg.vt = 11;
    pvarg.iVal = -1;
    if ( !a4 )
      pvarg.iVal = 0;
    newValue = pvarg;
    oldValue = v14;
    v11 = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30058, &oldValue, &newValue);
    v9 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\ElementHelpers.h",
        (const char *)(unsigned int)v11);
    VariantClear(&pvarg);
    VariantClear(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ElementHelpers.h",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v10);
  return v9;
}
