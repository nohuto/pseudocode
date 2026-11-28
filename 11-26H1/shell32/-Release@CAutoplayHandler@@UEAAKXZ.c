/*
 * XREFs of ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180289290
 * Callers:
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x180179354 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180179F88 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x180280880 (-ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180288B40 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x180289020 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ??1?$ComPtr@VCAutoplayHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180420288 (--1-$ComPtr@VCAutoplayHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180421380 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?InvokeVerbThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x180422D50 (-InvokeVerbThreadProc@CAutoplayHandler@@SAKPEAX@Z.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x180423BA8 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 *     CAutoplayHandler_CreateInstance @ 0x180424FA0 (CAutoplayHandler_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayHandler@@AEAA@XZ @ 0x180420368 (--1CAutoplayHandler@@AEAA@XZ.c)
 */

__int64 __fastcall CAutoplayHandler::Release(CAutoplayHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAutoplayHandler::~CAutoplayHandler(this);
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return v2;
}
