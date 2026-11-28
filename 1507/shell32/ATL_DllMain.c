/*
 * XREFs of ATL_DllMain @ 0x1800A7920
 * Callers:
 *     DllMain @ 0x180234808 (DllMain.c)
 * Callees:
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800A7A64 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     McGenEventRegister @ 0x1800A7D64 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x1800A7D84 (McGenEventUnregister.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800AD408 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  __int64 v3; // rdx
  GUID v4; // xmm0
  struct ATL::_ATL_MODULE *v5; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  if ( (_DWORD)a2 == 1 )
  {
    _Module = 248;
    qword_180716538 = (__int64)&ATL::GUID_ATLVer30;
    dword_180716520 = 769;
    ATL::_pModule = (struct ATL::CComModule *)&_Module;
    if ( ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1) >= 0 )
      dword_180716560 = 1;
    McGenEventRegister(
      &Microsoft_Windows_KnownFolders,
      v3,
      &Microsoft_Windows_KnownFolders_Context,
      &Microsoft_Windows_KnownFoldersHandle);
    v4 = (GUID)*((_OWORD *)EventInformation - 1);
    qword_1807124C8 = 0LL;
    ProviderId = v4;
    qword_1807124D0 = 0LL;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &CallbackContext, &RegHandle) )
      EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
    wil::g_pfnResultLoggingCallback = (LPWSTR)sub_18008A6C0;
  }
  else if ( !(_DWORD)a2 )
  {
    McGenEventUnregister(&Microsoft_Windows_KnownFoldersHandle);
    EtwEventUnregister(RegHandle);
    RegHandle = 0LL;
    CallbackContext = 0;
    ATL::AtlModuleTerm(v5);
  }
  return 1LL;
}
