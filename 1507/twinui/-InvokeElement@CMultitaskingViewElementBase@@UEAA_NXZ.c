/*
 * XREFs of ?InvokeElement@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180393B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CMultitaskingViewElementBase::InvokeElement(CMultitaskingViewElementBase *this)
{
  char v2; // si
  volatile int *v3; // rdx
  IRawElementProviderSimple *v4; // rdi
  HRESULT v5; // eax
  volatile int *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 584LL))(this);
  if ( v2
    && UiaClientsAreListening()
    && (*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 168LL))(this) )
  {
    pProvider = 0LL;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v3);
    if ( (*(int (__fastcall **)(CMultitaskingViewElementBase *, GUID *, IRawElementProviderSimple **))(*(_QWORD *)this + 368LL))(
           this,
           &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
           &pProvider) >= 0 )
    {
      v4 = pProvider;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( ((int (__fastcall *)(IRawElementProviderSimple *, __int64, __int64 *))v4->lpVtbl->GetPatternProvider)(
             v4,
             10000LL,
             &v10) >= 0 )
      {
        v5 = UiaRaiseAutomationEvent(pProvider, 20009);
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x245,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
            (const char *)(unsigned int)v5);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v6);
  }
  return v2;
}
