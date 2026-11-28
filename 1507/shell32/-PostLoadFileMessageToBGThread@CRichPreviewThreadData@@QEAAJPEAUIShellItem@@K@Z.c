/*
 * XREFs of ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x180485048
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180477730 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802193D0 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180485EE4 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CRichPreviewThreadData::PostLoadFileMessageToBGThread(
        CRichPreviewThreadData *this,
        IUnknown *a2,
        unsigned int a3)
{
  HRESULT v5; // ebx
  LPSTREAM ppStm; // [rsp+20h] [rbp-28h] BYREF

  v5 = CoMarshalInterThreadInterfaceInStream(&IID_IShellItem, a2, &ppStm);
  if ( v5 >= 0 )
  {
    v5 = CRichPreviewThreadData::_PostMessageToBGThread(this, 0x402u, (unsigned __int64)ppStm, a3);
    if ( v5 < 0 )
      SafeReleaseMarshalInterface(&ppStm);
  }
  return (unsigned int)v5;
}
