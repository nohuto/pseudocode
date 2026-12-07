/*
 * XREFs of ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 * Callers:
 *     ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ??0CAutoplayHandler@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z
 *     ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z
 *     ?SetEventHandler@CAutoplayHandler@@QEAAJPEBG@Z
 *     __security_check_cookie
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
  CAutoplayHandler *v14; // rbx
  int v16; // [rsp+20h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-60h] BYREF

  v11 = -2147024882;
  v12 = (CAutoplayHandler *)operator new(0xE0uLL);
  FileTime1 = (FILETIME)v12;
  if ( v12 )
  {
    v13 = CAutoplayHandler::CAutoplayHandler(v12);
    v14 = v13;
    if ( v13 )
    {
      if ( a5 )
      {
        v11 = CAutoplayHandler::InitializeStatic(v13, a2);
      }
      else
      {
        v11 = CAutoplayHandler::InitializeDynamic(v13, a2, a3, a4);
        if ( v11 >= 0 && *((_DWORD *)v14 + 51) )
        {
          ++*((_DWORD *)this + 7);
        }
      }
      if ( !v11 )
      {
        v11 = CAutoplayHandler::SetDevicePath((LPVOID *)v14, a3);
        if ( v11 >= 0 )
        {
          v11 = CAutoplayHandler::SetEventHandler((LPVOID *)v14, a7);
          if ( v11 >= 0 )
          {
            FileTime1 = (FILETIME)*((_QWORD *)v14 + 20);
            v11 = 0;
            if ( CompareFileTime(&FileTime1, lpFileTime2) >= 0 )
            {
              v16 = 0;
              if ( *((_DWORD *)v14 + 50) && (int)CAutoplayHandlerList::GetIndex(this, a2, &v16) < 0 )
              {
                ++*((_DWORD *)this + 6);
              }
              v11 = CAutoplayHandlerList::Add(this, v14);
            }
          }
        }
      }
      CAutoplayHandler::Release(v14);
    }
  }
  return (unsigned int)v11;
}
