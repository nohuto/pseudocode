/*
 * XREFs of ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z
 *     ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRichPreviewThreadData::PostLoadFileMessageToBGThread(
        CRichPreviewThreadData *this,
        IUnknown *a2,
        unsigned int a3,
        char a4)
{
  LPARAM v5; // rsi
  HRESULT v7; // ebx
  _DWORD *v8; // rdi
  LPSTREAM ppStm; // [rsp+28h] [rbp-40h] BYREF

  v5 = a3;
  ppStm = 0LL;
  v7 = CoMarshalInterThreadInterfaceInStream(&IID_IShellItem, a2, &ppStm);
  if ( v7 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
    {
      v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        *(_QWORD *)v8 = ppStm;
        v8[2] = v5;
        *((_BYTE *)v8 + 12) = a4;
      }
      else
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        v7 = CRichPreviewThreadData::_PostMessageToBGThread(this, 0x402u, (WPARAM)v8, 0LL);
        if ( v7 >= 0 )
        {
          return (unsigned int)v7;
        }
      }
      else
      {
        v7 = -2147024882;
      }
      SafeReleaseMarshalInterface(&ppStm);
      if ( v8 )
      {
        operator delete(v8, (const struct std::nothrow_t *)0x10);
      }
    }
    else
    {
      v7 = CRichPreviewThreadData::_PostMessageToBGThread(this, 0x402u, (WPARAM)ppStm, v5);
      if ( v7 < 0 )
      {
        SafeReleaseMarshalInterface(&ppStm);
      }
    }
  }
  return (unsigned int)v7;
}
