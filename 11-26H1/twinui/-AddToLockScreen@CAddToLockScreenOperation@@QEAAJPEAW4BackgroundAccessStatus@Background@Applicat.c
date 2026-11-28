/*
 * XREFs of ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025EDD0
 * Callers:
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x1802605D0 (_lambda_78cf7a00bfb601272913a3eb9a9d9c5d_--operator().c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x18025F034 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x18025F278 (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x18025F510 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x18025F774 (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z @ 0x18025F818 (-_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ @ 0x18025F8B4 (-_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x18025FA40 (-_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x18025FC58 (-_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x180261E90 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180397BF0 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::AddToLockScreen(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a2)
{
  __int64 v4; // rcx
  int DisplayName; // edi
  __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  CAddToLockScreenOperation *v8; // rcx
  const unsigned __int16 *v9; // rdx
  const WCHAR *v10; // rcx
  __int64 v11; // r8
  CAddToLockScreenOperation *v12; // rcx
  unsigned __int16 *v13; // rdx
  HWND v14; // rcx
  int v15; // eax
  int v17; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v19; // [rsp+48h] [rbp-28h] BYREF
  int v20; // [rsp+4Ch] [rbp-24h] BYREF
  int v21; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+54h] [rbp-1Ch] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  v18 = 0;
  v19 = 0;
  v4 = *((_QWORD *)this + 3);
  v21 = 0;
  DisplayName = AppOnLockScreen(v4, 2LL, &v18, &v19, &v21);
  if ( DisplayName < 0 )
    return (unsigned int)DisplayName;
  if ( v18 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &LockScreen_AddReturnedCachedValue,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)pv);
    v7 = (const unsigned __int16 *)v19;
    *((_DWORD *)this + 2) = 2 - (v19 != 0);
    if ( !(_DWORD)v7 && IsNCBAvailableForApp(*((const unsigned __int16 **)this + 3), v7) )
    {
      v9 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      v17 = 0;
      DisplayName = CAddToLockScreenOperation::_UpgradeToNCB(v8, v9, &v17);
      if ( DisplayName < 0 )
        return (unsigned int)DisplayName;
      if ( v17 )
        *((_DWORD *)this + 2) = 1;
    }
LABEL_25:
    if ( DisplayName < 0 )
      return (unsigned int)DisplayName;
    goto LABEL_26;
  }
  v10 = (const WCHAR *)*((_QWORD *)this + 3);
  v17 = 0;
  DisplayName = LockScreenConsentAlreadyShown(v10, 0, &v17);
  if ( DisplayName < 0 )
    return (unsigned int)DisplayName;
  if ( !v17 )
  {
    v17 = 0;
    DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v17);
    if ( DisplayName < 0 )
      return (unsigned int)DisplayName;
    v13 = (unsigned __int16 *)*((_QWORD *)this + 3);
    pv[0] = 0LL;
    DisplayName = CAddToLockScreenOperation::_GetDisplayName(v12, v13, (unsigned __int16 **)pv);
    if ( DisplayName < 0 )
      return (unsigned int)DisplayName;
    v14 = (HWND)*((_QWORD *)this + 2);
    v20 = 0;
    v22 = 0;
    DisplayName = ShowAddToLockScreenDialog(v14, (const unsigned __int16 *)pv[0], 0LL, v17, 0, 0, &v20, &v22);
    if ( DisplayName >= 0 )
    {
      if ( v20 )
      {
        DisplayName = CAddToLockScreenOperation::_AddToLockScreen(this, v17);
      }
      else
      {
        if ( (int)AppOnLockScreen(*((_QWORD *)this + 3), 2LL, &v18, &v19, &v21) >= 0 && v18 )
          CAddToLockScreenOperation::_RemoveFromLockScreen(this);
        *((_DWORD *)this + 2) = v22 == 0 ? 3 : 0;
      }
    }
    CoTaskMemFree(pv[0]);
    goto LABEL_25;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddReturnedCachedValue,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pv);
  *((_DWORD *)this + 2) = 3;
LABEL_26:
  v15 = *((_DWORD *)this + 2);
  if ( v15 )
  {
    *(_DWORD *)a2 = v15;
    return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this, 0);
  }
  return (unsigned int)DisplayName;
}
