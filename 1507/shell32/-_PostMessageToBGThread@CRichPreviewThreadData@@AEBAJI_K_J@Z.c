/*
 * XREFs of ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180485EE4
 * Callers:
 *     ?DoPreview@CPreviewHost@@UEAAJXZ @ 0x180477660 (-DoPreview@CPreviewHost@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180477730 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180477820 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetFocus@CPreviewHost@@UEAAJXZ @ 0x1804778F0 (-SetFocus@CPreviewHost@@UEAAJXZ.c)
 *     ?Unload@CPreviewHost@@UEAAJXZ @ 0x180477920 (-Unload@CPreviewHost@@UEAAJXZ.c)
 *     ?WindowSized@CPreviewHost@@UEAAJXZ @ 0x180477980 (-WindowSized@CPreviewHost@@UEAAJXZ.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180477A3C (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThrea.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x180477C40 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x180485048 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180485170 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall CRichPreviewThreadData::_PostMessageToBGThread(
        CRichPreviewThreadData *this,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  HWND v4; // rcx
  signed int result; // eax

  v4 = (HWND)*((_QWORD *)this + 5);
  result = -2147418113;
  if ( v4 )
  {
    if ( PostMessageW(v4, a2, a3, a4) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
