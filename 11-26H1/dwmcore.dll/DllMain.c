/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?FreeCurrent@CThreadContext@@SAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterDwmGuidWithEtw@@YAXXZ
 *     ?Startup@@YAJXZ
 *     McGenEventUnregister_EventUnregister
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  BOOL v3; // ebx
  DWORD v4; // edx
  int v6; // ebx
  signed __int32 v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  REGHANDLE v10; // rcx
  REGHANDLE v11; // rcx
  REGHANDLE v12; // rcx
  REGHANDLE v13; // rcx
  REGHANDLE v14; // rcx

  v3 = 1;
  if ( fdwReason )
  {
    v4 = fdwReason - 1;
    if ( v4 )
    {
      if ( v4 == 2 )
      {
        CThreadContext::FreeCurrent();
      }
    }
    else
    {
      CThreadContext::s_dwTlsIndex = TlsAlloc();
      if ( CThreadContext::s_dwTlsIndex == -1 )
      {
        v6 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x34u, 0LL);
      }
      else
      {
        v7 = Startup();
        v6 = v7;
        if ( v7 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x36u, 0LL);
        }
        else
        {
          RegisterDwmGuidWithEtw(v9, v8);
        }
      }
      return v6 >= 0;
    }
  }
  else
  {
    McGenEventUnregister_EventUnregister(Microsoft_Windows_Dwm_Compositor_Context);
    McGenEventUnregister_EventUnregister(Microsoft_Windows_Dwm_Core_Provider_Context);
    v10 = RegHandle;
    RegHandle = 0LL;
    dword_1803F78C0 = 0;
    EventUnregister(v10);
    v11 = qword_1803F7838;
    qword_1803F7838 = 0LL;
    dword_1803F7818 = 0;
    EventUnregister(v11);
    v12 = qword_1803F7870;
    qword_1803F7870 = 0LL;
    dword_1803F7850 = 0;
    EventUnregister(v12);
    v13 = qword_1803F78A8;
    qword_1803F78A8 = 0LL;
    dword_1803F7888 = 0;
    EventUnregister(v13);
    v14 = qword_1803F7918;
    qword_1803F7918 = 0LL;
    dword_1803F78F8 = 0;
    EventUnregister(v14);
    if ( CThreadContext::s_dwTlsIndex != -1 )
    {
      CThreadContext::FreeCurrent();
      TlsFree(CThreadContext::s_dwTlsIndex);
      CThreadContext::s_dwTlsIndex = -1;
    }
  }
  return v3;
}
