/*
 * XREFs of ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180179F88
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180178F3C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x1801794E8 (-_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180179628 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180421890 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x1801B0C00 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801B0CC0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180289290 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x180420214 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x180420510 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z @ 0x180421F20 (-GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180423940 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?SetEventHandler@CAutoplayHandler@@QEAAJPEBG@Z @ 0x1804239BC (-SetEventHandler@CAutoplayHandler@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall _AddHandlerToList(
        struct CAutoplayHandlerList *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        FILETIME *lpFileTime2,
        unsigned __int16 *a7)
{
  int v11; // edi
  CAutoplayHandler *v12; // rax
  CAutoplayHandler *v13; // rax
  FILETIME *v14; // rbx
  int v16; // [rsp+20h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-60h] BYREF

  v11 = -2147024882;
  v12 = (CAutoplayHandler *)operator new(0xE0uLL);
  FileTime1 = (FILETIME)v12;
  if ( v12 )
  {
    v13 = CAutoplayHandler::CAutoplayHandler(v12);
    v14 = (FILETIME *)v13;
    if ( v13 )
    {
      if ( a5 )
      {
        v11 = CAutoplayHandler::InitializeStatic(v13, a2);
      }
      else
      {
        v11 = CAutoplayHandler::InitializeDynamic(v13, a2, a3, a4);
        if ( v11 >= 0 && v14[25].dwHighDateTime )
          ++*((_DWORD *)this + 7);
      }
      if ( !v11 )
      {
        v11 = CAutoplayHandler::SetDevicePath((CAutoplayHandler *)v14, a3);
        if ( v11 >= 0 )
        {
          v11 = CAutoplayHandler::SetEventHandler((CAutoplayHandler *)v14, a7);
          if ( v11 >= 0 )
          {
            FileTime1 = v14[20];
            v11 = 0;
            if ( CompareFileTime(&FileTime1, lpFileTime2) >= 0 )
            {
              v16 = 0;
              if ( v14[25].dwLowDateTime && (int)CAutoplayHandlerList::GetIndex(this, a2, &v16) < 0 )
                ++*((_DWORD *)this + 6);
              v11 = CAutoplayHandlerList::Add(this, (struct IAutoplayHandler *)v14);
            }
          }
        }
      }
      CAutoplayHandler::Release((CAutoplayHandler *)v14);
    }
  }
  return (unsigned int)v11;
}
