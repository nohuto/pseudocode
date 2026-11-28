/*
 * XREFs of ??0CAutoplayHandler@@QEAA@XZ @ 0x1802D38F0
 * Callers:
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x1802D4AA0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x1802D7FD8 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x1802D8334 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1802D84A0 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 *     CAutoplayHandler_CreateInstance @ 0x1802DB180 (CAutoplayHandler_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAutoplayHandler *__fastcall CAutoplayHandler::CAutoplayHandler(CAutoplayHandler *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAutoplayHandler::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  return this;
}
