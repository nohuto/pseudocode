/*
 * XREFs of ?CreateTokenThread@CSurfaceManager@@IEAAJP6AKPEAX@ZPEBG@Z
 * Callers:
 *     ?Initialize@CGlobalSurfaceManager@@IEAAJPEAPEAX0@Z
 * Callees:
 *     ??$?8V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_N$$TAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

__int64 __fastcall CSurfaceManager::CreateTokenThread(
        CSurfaceManager *this,
        unsigned int (*a2)(void *),
        const unsigned __int16 *a3)
{
  unsigned int v4; // ebx
  DWORD v5; // r9d
  void **v6; // rbx
  HANDLE EventW; // rax
  __int64 v8; // rcx
  HANDLE *v9; // rbx
  HANDLE Thread; // rax
  __int64 v11; // rcx
  DWORD dwCreationFlags; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 144) )
  {
    v4 = -2147467260;
    v5 = -2147467260;
    dwCreationFlags = 32;
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, dwCreationFlags, 0LL);
    return v4;
  }
  v6 = (void **)((char *)this + 128);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v6,
    EventW);
  if ( wil::operator==<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
         v8,
         v6) )
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
  }
  else
  {
    v9 = (HANDLE *)((char *)this + 120);
    Thread = CreateThread(0LL, 0LL, CGlobalSurfaceManager::s_TokenThreadMain, this, 4u, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 15,
      Thread);
    if ( wil::operator==<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
           v11,
           (_QWORD *)this + 15) )
    {
      v5 = -2147024882;
      v4 = -2147024882;
      dwCreationFlags = 51;
      goto LABEL_3;
    }
    SetThreadDescription(*v9, L"DWM Token Thread");
    SetThreadPriority(*v9, 15);
    ResumeThread(*v9);
    return 0;
  }
  return v4;
}
