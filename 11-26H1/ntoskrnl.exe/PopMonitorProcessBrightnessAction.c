/*
 * XREFs of PopMonitorProcessBrightnessAction
 * Callers:
 *     PopMonitorProcessLoop
 * Callees:
 *     memset_0
 *     PopSetPowerSettingValueAcDc
 *     PopUmpoSendPowerMessage
 */

__int64 __fastcall PopMonitorProcessBrightnessAction(int a1, int a2)
{
  int v3; // ecx
  GUID *v4; // rcx
  __int64 result; // rax
  int Src[22]; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+88h] [rbp+10h] BYREF

  v7 = a2;
  if ( a1 )
  {
    v3 = a1 - 2;
    if ( !v3 )
    {
      memset_0(Src, 0, 0x48uLL);
      Src[0] = 11;
      Src[2] = a2;
      return PopUmpoSendPowerMessage(Src, 0x48uLL, 0, 0LL);
    }
    if ( v3 != 1 )
    {
      return result;
    }
    v4 = &GUID_VIDEO_CURRENT_MONITOR_BRIGHTNESS;
  }
  else
  {
    v4 = &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS;
  }
  return PopSetPowerSettingValueAcDc(v4, 4u, &v7);
}
