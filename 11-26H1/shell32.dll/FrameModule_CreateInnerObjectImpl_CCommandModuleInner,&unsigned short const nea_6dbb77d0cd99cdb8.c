/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInnerObject@CCommandModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CCommandModuleInner,&unsigned short const near * const g_szFolderBandModuleInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v4; // rdx
  __int64 v5; // rdx
  struct DirectUI::Element *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  WrapperForElement = CCommandModuleInner::Create(0LL, &v7, &v6);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID((__int64)v6, (__int64)L"FolderBandModuleInner");
    DirectUI::Element::SetLayoutPos((__int64)v6, 4LL);
    DirectUI::Element::EndDefer((__int64)v6, v7);
    WrapperForElement = CreateWrapperForElement(v6, v4, a1);
    if ( WrapperForElement < 0 )
    {
      LOBYTE(v5) = 1;
      DirectUI::Element::Destroy((__int64)v6, v5);
    }
  }
  return (unsigned int)WrapperForElement;
}
