/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x180466778
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18046393C (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??0?$CAutoHandle@PEAX@@QEAA@PEAX@Z @ 0x1800230B0 (--0-$CAutoHandle@PEAX@@QEAA@PEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18046664C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(struct AppInfo *a1, HWND *a2)
{
  signed int Error; // esi
  HWND Ancestor; // rax
  DWORD TickCount; // r15d
  HANDLE EventW; // rdi
  signed int v8; // eax
  HWND v9; // rcx
  HANDLE v10; // rax
  HANDLE v11; // rbx
  HANDLE CurrentProcess; // rax
  unsigned int v13; // eax
  DWORD v14; // eax
  LPARAM lParam; // [rsp+40h] [rbp-38h] BYREF
  HWND v17; // [rsp+48h] [rbp-30h]
  _QWORD Parameter[5]; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwProcessId; // [rsp+B0h] [rbp+38h] BYREF
  HANDLE hHandle; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+48h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+C8h] [rbp+50h] BYREF

  Error = 0;
  *a2 = 0LL;
  if ( *((_DWORD *)a1 + 4) == 1 )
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
    Error = QueryWindowService(
              *((_QWORD *)a1 + 3),
              &IID_IImmersiveAccountsSettings,
              &GUID_0730455f_486d_4d6b_8ca4_c5f4c89b9f1a,
              &v21);
    if ( Error < 0 )
      goto LABEL_25;
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hHandle);
    lParam = -1LL;
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hHandle);
      v9 = (HWND)*((_QWORD *)a1 + 3);
      hHandle = EventW;
      GetWindowThreadProcessId(v9, &dwProcessId);
      v10 = OpenProcess(0x40u, 0, dwProcessId);
      CAutoHandle<void *>::CAutoHandle<void *>(&hTargetProcessHandle, (__int64)v10);
      v11 = hTargetProcessHandle;
      if ( hTargetProcessHandle )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, EventW, v11, (LPHANDLE)&lParam, 2u, 0, 0) )
        Error = ResultFromKnownLastError();
      CAutoHandle<void *>::~CAutoHandle<void *>(&hTargetProcessHandle);
    }
    else
    {
      v8 = ResultFromKnownLastError();
      EventW = hHandle;
      Error = v8;
    }
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v21 + 24LL))(
                v21,
                (unsigned int)lParam,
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
          v14 = WaitForSingleObject(EventW, 15000 - v13);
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
    CAutoHandle<void *>::~CAutoHandle<void *>(&hHandle);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  return (unsigned int)Error;
}
