/*
 * XREFs of ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180421890
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180179F88 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x180230600 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180230BE0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetDeviceStageHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **a2)
{
  int v4; // edi
  struct CAutoplayHandlerList *v5; // rax
  struct CAutoplayHandlerList *v6; // rbx
  FILETIME FileTime2; // [rsp+48h] [rbp-30h] BYREF

  FileTime2 = 0LL;
  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (struct CAutoplayHandlerList *)operator new(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    v4 = CAutoplayHandlerList::Initialize(v5);
    if ( v4 >= 0 )
    {
      v4 = _AddHandlerToList(v6, L"MSDoDxp", (const unsigned __int16 *)this + 24, 0, 1, &FileTime2, 0LL);
      if ( v4 >= 0 )
      {
        v4 = _AddHandlerToList(v6, L"MSTakeNoAction", (const unsigned __int16 *)this + 24, 0, 1, &FileTime2, 0LL);
        if ( v4 >= 0 )
          v4 = QISearch(v6, &stru_1805F1320, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)a2);
      }
    }
    CAutoplayHandlerList::Release(v6);
  }
  return (unsigned int)v4;
}
