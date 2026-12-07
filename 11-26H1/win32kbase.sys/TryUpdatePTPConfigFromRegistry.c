/*
 * XREFs of TryUpdatePTPConfigFromRegistry
 * Callers:
 *     _GetPrecisionTouchPadConfiguration
 * Callees:
 *     Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 *     GetDWORDSettingValuesEx
 *     IsValidMouseSensitivity
 */

__int64 __fastcall TryUpdatePTPConfigFromRegistry(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rdi
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  _DWORD *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax

  result = W32GetUserSessionState(a1, a2);
  v3 = result;
  if ( !*(_DWORD *)(result + 19088) )
  {
    result = GetDWORDSettingValuesEx(0LL, *(_QWORD *)(result + 19096), 0x16u, 1);
    if ( (_DWORD)result )
    {
      v6 = *(_DWORD **)(v3 + 19096);
      UserSessionState = W32GetUserSessionState(v5, v4);
      v9 = (_DWORD *)UserSessionState;
      if ( v6[55] )
      {
        *(_DWORD *)(UserSessionState + 17816) |= 0x200u;
      }
      v10 = v6[3];
      if ( v10 <= 4 )
      {
        v9[4455] = v10;
      }
      if ( IsValidMouseSensitivity((unsigned int)v6[7], v8) )
      {
        v9[4456] = v6[7];
      }
      v11 = v6[11];
      if ( v11 <= 0x64 )
      {
        v9[4457] = v11;
      }
      v12 = v6[15];
      if ( v12 <= 0x64 )
      {
        v9[4458] = v12;
      }
      v13 = v6[59];
      if ( v13 <= 0x64 )
      {
        v9[4459] = v13;
      }
      v14 = v6[63];
      if ( v14 <= 0x64 )
      {
        v9[4460] = v14;
      }
      if ( (unsigned int)Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline() )
      {
        v15 = v6[75];
        if ( v15 <= 0x64 )
        {
          v9[4463] = v15;
        }
        v16 = v6[79];
        if ( v16 <= 0x64 )
        {
          v9[4464] = v16;
        }
      }
      if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        v17 = v6[83];
        if ( v17 <= 2 )
        {
          v9[4465] = v17;
        }
      }
      if ( v6[43] )
      {
        v9[4454] |= 0x40u;
      }
      if ( !v6[19] )
      {
        v9[4454] &= ~1u;
      }
      if ( !v6[39] )
      {
        v9[4454] &= ~0x20u;
      }
      if ( !v6[31] )
      {
        v9[4454] &= ~8u;
      }
      if ( !v6[27] )
      {
        v9[4454] &= ~4u;
      }
      if ( !v6[35] )
      {
        v9[4454] &= ~0x10u;
      }
      if ( !v6[47] )
      {
        v9[4454] &= ~0x80u;
      }
      if ( !v6[51] )
      {
        v9[4454] &= ~0x100u;
      }
      if ( !v6[23] )
      {
        v9[4454] &= ~2u;
      }
      if ( (unsigned int)Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !v6[67] )
        {
          v9[4462] &= ~4u;
        }
        if ( !v6[87] )
        {
          v9[4462] &= ~0x10u;
        }
      }
      result = Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline();
      if ( (_DWORD)result )
      {
        if ( !v6[71] )
        {
          v9[4462] &= ~8u;
        }
      }
      *(_DWORD *)(v3 + 19088) = 1;
    }
  }
  return result;
}
