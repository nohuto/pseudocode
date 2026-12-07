/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CProperTreeModuleInner,&unsigned short const near * const g_szProperTreeModuleInner>(
        void **a1)
{
  int WrapperForElement; // edi
  struct DirectUI::Element *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  const struct _GUID *v7; // rdx
  struct DirectUI::Element *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0;
  v8 = 0LL;
  WrapperForElement = FrameModule_CreateImpl<CProperTreeModuleInner,0,0,1>(0LL, (__int64)&v9, (__int64 *)&v8);
  if ( WrapperForElement >= 0 )
  {
    v4 = v8;
    WrapperForElement = CProperTreeModuleInner::Load(v8);
    v5 = (__int64)v4;
    if ( WrapperForElement >= 0 )
    {
      DirectUI::Element::SetID((__int64)v4, (__int64)L"ProperTreeModuleInner");
      DirectUI::Element::SetLayoutPos((__int64)v4, 4LL);
      DirectUI::Element::EndDefer((__int64)v4, v9);
      WrapperForElement = CreateWrapperForElement(v4, v7, a1);
      if ( WrapperForElement >= 0 )
      {
        return (unsigned int)WrapperForElement;
      }
      LOBYTE(v6) = 1;
      v5 = (__int64)v4;
    }
    else
    {
      v6 = 0LL;
    }
    DirectUI::Element::Destroy(v5, v6);
  }
  return (unsigned int)WrapperForElement;
}
