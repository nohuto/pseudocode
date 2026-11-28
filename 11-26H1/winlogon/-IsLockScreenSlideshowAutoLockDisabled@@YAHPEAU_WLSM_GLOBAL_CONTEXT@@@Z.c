/*
 * XREFs of ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400450F8
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009A8E0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_lllll @ 0x14006BB84 (WPP_SF_lllll.c)
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z @ 0x14008E1E8 (-RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z.c)
 */

__int64 __fastcall IsLockScreenSlideshowAutoLockDisabled(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v4; // esi
  CUser *v6; // rcx
  int v7; // edi
  int v8; // r14d
  int v9; // edx
  int v10; // eax
  unsigned int v11; // ebx
  DWORD lpcbData; // [rsp+28h] [rbp-48h]
  unsigned int v14; // [rsp+40h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v6 = (CUser *)*((_QWORD *)a1 + 4);
  v7 = 0;
  v8 = 0;
  *(_QWORD *)Data = 0LL;
  hKey = 0LL;
  phkResult = 0LL;
  if ( v6 )
  {
    if ( !CUser::RegQuerySZ(v6, a2, a3, a4, Data, lpcbData) )
    {
      v9 = *(unsigned __int16 *)Data - 48;
      if ( *(unsigned __int16 *)Data == 48 )
        v9 = *(unsigned __int16 *)&Data[2];
      if ( !v9 )
        v7 = 1;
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
    if ( !RegOpenKeyExW(*(HKEY *)(*((_QWORD *)a1 + 4) + 232LL), L"Control Panel\\Desktop", 0, 0x20019u, &phkResult) )
    {
      LOBYTE(v4) = RegQueryValueExW(phkResult, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(phkResult);
    }
  }
  v14 = 0;
  if ( (unsigned int)CMachine::RegQueryDWORD(
                       v6,
                       (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                       (const WCHAR *)L"NoLockScreenSlideshow",
                       0,
                       (BYTE *)&v14)
    || v14 != 1 )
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
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      104LL,
      &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
      v11,
      v10,
      v7,
      v8,
      v4);
  }
  return v11;
}
