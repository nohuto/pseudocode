/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1802EDA90
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802EA878 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1802ED94C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(struct AppInfo *a1, HWND *a2)
{
  signed int Error; // esi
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

  Error = 0;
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
      return (unsigned int)Error;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      Parameter,
      *((const unsigned __int16 **)a1 + 22),
      0x3A98u);
    v21 = 0LL;
    TickCount = GetTickCount();
    Error = CoreQueryWindowService(
              *((_QWORD *)a1 + 3),
              &IID_IImmersiveAccountsSettings,
              &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
              &v21);
    if ( Error < 0 )
      goto LABEL_25;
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
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, EventW, v11, &TargetHandle, 2u, 0, 0) )
        Error = ResultFromKnownLastError();
      CAutoHandle<void *>::~CAutoHandle<void *>((void **)&lParam);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
    {
      dwProcessId = 0;
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v21 + 24LL))(
                v21,
                (unsigned int)TargetHandle,
                &dwProcessId);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( !dwProcessId )
      {
        v13 = GetTickCount() - TickCount;
        if ( Error >= 0 )
        {
          if ( v13 >= 0x3A98 )
          {
LABEL_23:
            Error = -2147023436;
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
                  Error = ResultFromKnownLastError();
                else
                  Error = -2147418113;
                goto LABEL_24;
              }
              goto LABEL_23;
            }
            Error = -2147024161;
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
  return (unsigned int)Error;
}
