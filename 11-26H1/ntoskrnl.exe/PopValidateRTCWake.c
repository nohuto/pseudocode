/*
 * XREFs of PopValidateRTCWake
 * Callers:
 *     PopHandleWakeSources
 * Callees:
 *     PopCalculateWakeTimeAdjustment
 *     PopCurrentPowerStatePrecise
 *     PopDiagTraceRtcWakeInfo
 */

char __fastcall PopValidateRTCWake(_BYTE *a1)
{
  unsigned __int64 v1; // r14
  unsigned __int8 v2; // r15
  bool v3; // zf
  char v5; // di
  int v6; // ebx
  int v7; // eax
  int v8; // ecx
  unsigned __int64 v9; // rbp
  int v10; // eax
  __int64 v11; // r14
  int v12; // edx
  __int128 v14[5]; // [rsp+40h] [rbp-58h] BYREF

  v1 = 0LL;
  v2 = 0;
  v3 = (PopSimulate & 0x100000) == 0;
  v5 = 1;
  *a1 = 1;
  v6 = 3;
  if ( !v3 )
  {
    dword_140F11190 = 3;
    v6 = 4;
LABEL_23:
    v10 = 0;
    goto LABEL_24;
  }
  v7 = PopFixedWakeSourceMask & 0x18;
  if ( v7 == 16 )
  {
    v8 = 1;
    *a1 = 0;
    dword_140F11190 = 1;
    goto LABEL_10;
  }
  if ( v7 == 8 )
  {
    v8 = 0;
    v2 = 1;
    dword_140F11190 = 0;
    *a1 = 0;
    goto LABEL_10;
  }
  if ( (PopFixedWakeSourceMask & 0x18) != 0 )
  {
    PopCurrentPowerStatePrecise(v14, 0LL);
    dword_140F11190 = dword_140F11E2C;
  }
  v8 = dword_140F11190;
  if ( dword_140F11190 >= 0 )
  {
LABEL_10:
    if ( (unsigned __int64)v8 < 3 )
    {
      goto LABEL_16;
    }
  }
  if ( qword_140F111B8 && qword_140F111A0[0] > (unsigned __int64)qword_140F111B8 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    v2 = 1;
  }
  dword_140F11190 = v8;
LABEL_16:
  v9 = qword_140F111A0[3 * v8];
  if ( v9 )
  {
    v11 = qword_140F11178;
    v1 = v11 - 10000 * (unsigned int)PopCalculateWakeTimeAdjustment();
    if ( v9 < v1 + 100000000 )
    {
      if ( v1 <= v9
        || v1 - v9 < (-(__int64)(PopPendingUserPresenceDuringSystemSleep != 0) & 0xFFFFFFFFBE6F5500uLL) + 1200000000 )
      {
        v6 = 0;
        v12 = 1;
        v10 = 0;
        goto LABEL_26;
      }
      dword_140F11190 = 3;
    }
    else
    {
      dword_140F11190 = 3;
      v6 = 2;
    }
    goto LABEL_23;
  }
  dword_140F11190 = 3;
  v10 = 1;
  v6 = 1;
LABEL_24:
  v5 = 0;
  *a1 = 0;
  v12 = 0;
LABEL_26:
  PopDiagTraceRtcWakeInfo(v2, v12, v6, (unsigned __int8)*a1, v10, v2, v1);
  return v5;
}
