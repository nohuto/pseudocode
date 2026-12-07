/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 * Callees:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(struct AppInfo *a1, HWND *a2)
{
  int WindowService; // esi
  bool v4; // zf
  HWND Ancestor; // rax
  DWORD TickCount; // r12d
  void *v8; // rbx
  HANDLE EventW; // r15
  HWND v10; // rcx
  void *v11; // rdi
  HANDLE CurrentProcess; // rax
  unsigned int v13; // eax
  DWORD v14; // eax
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  HWND v17; // [rsp+48h] [rbp-28h]
  _BYTE Parameter[32]; // [rsp+50h] [rbp-20h] BYREF
  DWORD dwProcessId; // [rsp+B0h] [rbp+40h] BYREF
  void *v20; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+50h] BYREF
  HANDLE TargetHandle; // [rsp+C8h] [rbp+58h] BYREF

  WindowService = 0;
  v4 = *((_DWORD *)a1 + 4) == 1;
  *a2 = 0LL;
  if ( v4 )
  {
    Ancestor = GetAncestor(*((HWND *)a1 + 3), 2u);
    v17 = 0LL;
    lParam = (LPARAM)Ancestor;
    EnumWindows(CheckForWABWindows, (LPARAM)&lParam);
    if ( v17 )
    {
      *a2 = v17;
      return (unsigned int)WindowService;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      Parameter,
      *((const unsigned __int16 **)a1 + 22),
      0x3A98u);
    v21 = 0LL;
    TickCount = GetTickCount();
    WindowService = CoreQueryWindowService(
                      *((_QWORD *)a1 + 3),
                      (__int64)&IID_IImmersiveAccountsSettings,
                      (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                      (__int64)&v21);
    if ( WindowService < 0 )
    {
      goto LABEL_25;
    }
    v8 = 0LL;
    TargetHandle = (HANDLE)-1LL;
    v20 = 0LL;
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      CAutoHandle<void *>::~CAutoHandle<void *>(&v20);
      v10 = (HWND)*((_QWORD *)a1 + 3);
      v8 = EventW;
      dwProcessId = 0;
      v20 = EventW;
      GetWindowThreadProcessId(v10, &dwProcessId);
      lParam = (LPARAM)OpenProcess(0x40u, 0, dwProcessId);
      v11 = (void *)lParam;
      if ( lParam )
      {
        WindowService = 0;
      }
      else
      {
        WindowService = ResultFromKnownLastError();
      }
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, EventW, v11, &TargetHandle, 2u, 0, 0) )
      {
        WindowService = ResultFromKnownLastError();
      }
      CAutoHandle<void *>::~CAutoHandle<void *>((void **)&lParam);
    }
    else
    {
      WindowService = ResultFromKnownLastError();
    }
    if ( WindowService >= 0 )
    {
      dwProcessId = 0;
      WindowService = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v21 + 24LL))(
                        v21,
                        (unsigned int)TargetHandle,
                        &dwProcessId);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( !dwProcessId )
      {
        v13 = GetTickCount() - TickCount;
        if ( WindowService >= 0 )
        {
          if ( v13 >= 0x3A98 )
          {
LABEL_23:
            WindowService = -2147023436;
            goto LABEL_24;
          }
          v14 = WaitForSingleObject(v8, 15000 - v13);
          if ( v14 )
          {
            if ( v14 != 128 )
            {
              if ( v14 != 258 )
              {
                if ( v14 == -1 )
                {
                  WindowService = ResultFromKnownLastError();
                }
                else
                {
                  WindowService = -2147418113;
                }
                goto LABEL_24;
              }
              goto LABEL_23;
            }
            WindowService = -2147024161;
          }
        }
      }
    }
LABEL_24:
    CAutoHandle<void *>::~CAutoHandle<void *>(&v20);
LABEL_25:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  return (unsigned int)WindowService;
}
