/*
 * XREFs of ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator()
 * Callees:
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z
 *     ?IsAOAC@@YA_NXZ
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z
 */

__int64 __fastcall CAddToLockScreenOperation::SetAsAlarm(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::AlarmAccessStatus *a2)
{
  __int64 v4; // rcx
  int DisplayName; // ebx
  const WCHAR *v6; // rcx
  __int64 v7; // rcx
  CAddToLockScreenOperation *v8; // rcx
  CAddToLockScreenOperation *v9; // rcx
  unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  int v14; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-10h] BYREF
  int v17; // [rsp+90h] [rbp+30h] BYREF
  int v18; // [rsp+98h] [rbp+38h] BYREF
  int v19; // [rsp+A0h] [rbp+40h] BYREF
  int v20; // [rsp+A8h] [rbp+48h] BYREF

  *(_DWORD *)a2 = 0;
  v17 = 0;
  v4 = *((_QWORD *)this + 3);
  v19 = 0;
  v18 = 0;
  DisplayName = AppOnLockScreen(v4, 0x10u, &v17, &v19, (unsigned int *)&v18);
  if ( DisplayName < 0 )
  {
    return (unsigned int)DisplayName;
  }
  if ( v17 )
  {
    *((_DWORD *)this + 3) = ((unsigned __int8)IsAOAC() ^ 1) + 1;
    goto LABEL_17;
  }
  v6 = (const WCHAR *)*((_QWORD *)this + 3);
  v17 = 0;
  DisplayName = LockScreenConsentAlreadyShown(v6, 1, (unsigned int *)&v17);
  if ( DisplayName < 0 )
  {
    return (unsigned int)DisplayName;
  }
  if ( v17 )
  {
    *((_DWORD *)this + 3) = 3;
LABEL_17:
    v12 = *((_DWORD *)this + 3);
    if ( v12 )
    {
      *(_DWORD *)a2 = v12;
      return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this);
    }
    return (unsigned int)DisplayName;
  }
  v7 = *((_QWORD *)this + 3);
  v17 = 0;
  v20 = 0;
  DisplayName = AppOnLockScreen(v7, 2u, &v20, &v19, (unsigned int *)&v18);
  if ( DisplayName >= 0 )
  {
    if ( v20 || (DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v17), DisplayName >= 0) )
    {
      v18 = 0;
      v16 = 0LL;
      DisplayName = CAddToLockScreenOperation::_AlarmSlotFull(v8, &v18, &v16);
      if ( DisplayName >= 0 )
      {
        v10 = (unsigned __int16 *)*((_QWORD *)this + 3);
        pv = 0LL;
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(v9, v10, (unsigned __int16 **)&pv);
        if ( DisplayName >= 0 )
        {
          v11 = *((_QWORD *)this + 2);
          v20 = 0;
          v14 = 0;
          DisplayName = ShowAddToLockScreenDialog(v11, (const unsigned __int16 *)pv, v16, v17, 1, v18, &v20, &v14);
          if ( DisplayName >= 0 )
          {
            if ( v20 )
            {
              DisplayName = CAddToLockScreenOperation::_SetAsAlarmApp((const unsigned __int16 **)this, v17);
            }
            else
            {
              *((_DWORD *)this + 3) = v14 == 0 ? 3 : 0;
            }
          }
          CoTaskMemFree(pv);
          if ( DisplayName >= 0 )
          {
            goto LABEL_17;
          }
        }
      }
    }
  }
  return (unsigned int)DisplayName;
}
