/*
 * XREFs of ?LoadPointerDeviceTouchSettings@@YAHXZ
 * Callers:
 *     GetTouchTimeFromCPLValue
 *     ReadPointerDeviceSettings
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 *     ApiSetEditionOverrideDefaultTouchGestureSettings
 *     ReadPointerDeviceCfgDWORDSetting
 */

__int64 __fastcall LoadPointerDeviceTouchSettings(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  void *PointerDeviceConfigurationKey; // rbp
  __int64 result; // rax
  __int64 v8; // rsi
  void *v9; // rax
  void *v10; // rdi
  _DWORD *v11; // rsi
  __int64 v12; // r14

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v4 = UserSessionState;
  if ( !*(_DWORD *)(UserSessionState + 18688) )
  {
    ApiSetEditionOverrideDefaultTouchGestureSettings(*(_QWORD *)(UserSessionState + 18696));
    v5 = *(_QWORD *)(v4 + 18696);
    PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(2LL, 0x20019u);
    if ( !PointerDeviceConfigurationKey )
    {
      return 0LL;
    }
    v11 = (_DWORD *)(v5 + 12);
    v12 = 16LL;
    do
    {
      if ( (int)ReadPointerDeviceCfgDWORDSetting(PointerDeviceConfigurationKey, v5) < 0 )
      {
        *v11 = -1;
      }
      v5 += 16LL;
      v11 += 4;
      --v12;
    }
    while ( v12 );
    ZwClose(PointerDeviceConfigurationKey);
  }
  if ( !*(_DWORD *)(v4 + 18720) )
  {
    v8 = *(_QWORD *)(v4 + 18728);
    v9 = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(3LL, 0x20019u);
    v10 = v9;
    if ( !v9 )
    {
      return 0LL;
    }
    if ( (int)ReadPointerDeviceCfgDWORDSetting(v9, v8) < 0 )
    {
      *(_DWORD *)(v8 + 12) = -1;
    }
    ZwClose(v10);
  }
  *(_DWORD *)(v4 + 18688) = 1;
  result = 1LL;
  *(_DWORD *)(v4 + 18720) = 1;
  return result;
}
