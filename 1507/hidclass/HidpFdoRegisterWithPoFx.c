/*
 * XREFs of HidpFdoRegisterWithPoFx @ 0x1C0005F70
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0020190 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00062E8 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 *     memset @ 0x1C0007C80 (memset.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C00136D8 (TraceLoggingPoFxRegisterDeviceFailed.c)
 */

__int64 __fastcall HidpFdoRegisterWithPoFx(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  int v4; // eax
  int v5; // edx
  unsigned int v6; // edi
  _QWORD v7[12]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v8; // [rsp+A8h] [rbp+37h] BYREF
  __int64 v9; // [rsp+B0h] [rbp+3Fh]
  __int64 v10; // [rsp+B8h] [rbp+47h]

  memset(v7, 0, sizeof(v7));
  result = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !a1[75] )
  {
    v8 = 0LL;
    v9 = 0LL;
    LODWORD(v10) = -1;
    v7[4] = HidpFdoPoFxDevicePowerRequiredCallback;
    v7[0] = 0x100000001LL;
    v7[5] = HidpFdoPoFxDevicePowerNotRequiredCallback;
    v7[11] = &v8;
    v3 = *a1;
    v7[7] = a1;
    LODWORD(v7[10]) = 1;
    v4 = PoFxRegisterDevice(**(_QWORD **)(v3 + 64), v7, a1 + 75);
    v6 = v4;
    if ( v4 < 0 )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qd(a1[74], v5, 9, 37, (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids, *a1, v4);
      TraceLoggingPoFxRegisterDeviceFailed(a1, v6);
    }
    else
    {
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2LL);
      PoFxStartDevicePowerManagement(a1[75]);
    }
    return v6;
  }
  return result;
}
