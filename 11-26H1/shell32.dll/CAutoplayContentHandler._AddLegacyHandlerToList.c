/*
 * XREFs of ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ??0CAutoplayHandler@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z
 *     ?GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z
 *     ?IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayContentHandler::_AddLegacyHandlerToList(
        CAutoplayContentHandler *this,
        struct CAutoplayHandlerList *a2,
        unsigned int a3,
        const struct _FILETIME *a4)
{
  int Command; // ebx
  void *v9; // rax
  CAutoplayHandler *v10; // rax
  FILETIME *v11; // rdi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-40h] BYREF

  Command = -2147024809;
  if ( (a3 & 6) != 0 )
  {
    v9 = operator new(0xE0uLL);
    pv = v9;
    if ( v9 )
    {
      v10 = CAutoplayHandler::CAutoplayHandler((CAutoplayHandler *)v9);
      v11 = (FILETIME *)v10;
      if ( v10 )
      {
        Command = CAutoplayHandler::InitializeLegacy(v10, a3);
        if ( Command >= 0 )
        {
          pv = 0LL;
          Command = CAutoplayHandler::GetCommand((CAutoplayHandler *)v11, (unsigned __int16 **)&pv);
          if ( Command >= 0 )
          {
            FileTime1.dwLowDateTime = 0;
            Command = CAutoplayHandlerList::IsDuplicateCommand(a2, (const unsigned __int16 *)pv, (int *)&FileTime1);
            if ( !FileTime1.dwLowDateTime )
            {
              Command = CAutoplayHandler::SetDevicePath((LPVOID *)v11, (const unsigned __int16 *)this + 10);
              if ( Command >= 0 )
              {
                FileTime1 = v11[20];
                Command = 0;
                if ( CompareFileTime(&FileTime1, a4) >= 0 )
                {
                  CAutoplayHandlerList::Add(a2, (struct IAutoplayHandler *)v11);
                }
              }
            }
            CoTaskMemFree(pv);
          }
        }
        CAutoplayHandler::Release((CAutoplayHandler *)v11);
      }
    }
  }
  return (unsigned int)Command;
}
