/*
 * XREFs of ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z
 *     __security_check_cookie
 *     WPP_SF_lllll
 */

__int64 __fastcall IsLockScreenSlideshowAutoLockDisabled(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v4; // esi
  HKEY *v6; // rcx
  int v7; // edi
  int v8; // r14d
  int v9; // edx
  int v10; // eax
  unsigned int v11; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  LPDWORD lpcbData; // [rsp+28h] [rbp-48h]
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-28h] BYREF
  HKEY v17; // [rsp+50h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v6 = (HKEY *)*((_QWORD *)a1 + 4);
  v7 = 0;
  v8 = 0;
  *(_QWORD *)Data = 0LL;
  hKey = 0LL;
  v17 = 0LL;
  if ( v6 )
  {
    if ( !(unsigned int)CUser::RegQuerySZ(v6, a2, a3, a4, Data, (DWORD)lpcbData) )
    {
      v9 = *(unsigned __int16 *)Data - 48;
      if ( *(unsigned __int16 *)Data == 48 )
      {
        v9 = *(unsigned __int16 *)&Data[2];
      }
      if ( !v9 )
      {
        v7 = 1;
      }
    }
    if ( !RegOpenKeyExW(
            *(HKEY *)(*((_QWORD *)a1 + 4) + 232LL),
            L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
            0,
            0x20019u,
            &hKey) )
    {
      LOBYTE(v8) = RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(*(HKEY *)(*((_QWORD *)a1 + 4) + 232LL), L"Control Panel\\Desktop", 0, 0x20019u, &v17) )
    {
      LOBYTE(v4) = RegQueryValueExW(v17, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(v17);
    }
  }
  v15 = 0;
  if ( (unsigned int)CMachine::RegQueryDWORD(
                       (CMachine *)v6,
                       L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                       L"NoLockScreenSlideshow",
                       0,
                       (BYTE *)&v15)
    || v15 != 1 )
  {
    if ( v7 || (v10 = 0, !v8) && !v4 )
    {
      v11 = 0;
      v10 = 0;
      goto LABEL_19;
    }
  }
  else
  {
    v10 = 1;
  }
  v11 = 1;
LABEL_19:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(lpcbData) = v7;
    LODWORD(phkResult) = v10;
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x68u,
      (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
      v11,
      phkResult,
      lpcbData,
      v8,
      v4);
  }
  return v11;
}
