/*
 * XREFs of ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXW4_RIM_DEVICE_TYPE@@@Z
 * Callers:
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?GatherKeyboardDeviceSummaryInfo@CKeyboardProcessor@@QEAAXPEAUDEVICEINFO@@PEAK@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     ApiSetApplyGatheredDeviceInfoSummaryInformation
 *     IsCursorShowablePointerDevice
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 (*__fastcall CBaseInput::ApplyRimDevBackedDeviceSummaryInformation(__int64 a1, unsigned int a2))(void)
{
  unsigned __int64 *v2; // rbx
  unsigned int v3; // esi
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  int v8; // r12d
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdi
  int v13; // r9d
  int v14; // eax
  unsigned int v15; // ecx
  char v16; // r14
  char v17; // r12
  __int64 UserSessionState; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int16 v22; // ax
  __int16 v23; // cx
  CKeyboardProcessor *v24; // rcx
  unsigned int v25; // [rsp+90h] [rbp+8h]
  int v26; // [rsp+A0h] [rbp+18h]
  unsigned int v27; // [rsp+A8h] [rbp+20h] BYREF

  v2 = *(unsigned __int64 **)(a1 + 1232);
  v3 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  W32AcquirePushLockExclusiveEx(v2);
  v12 = **(_QWORD **)(a1 + 1240);
  if ( v12 )
  {
    v13 = 1;
    while ( 1 )
    {
      v14 = *(_DWORD *)(v12 + 48);
      v15 = v9;
      if ( v14 == a2 )
      {
        if ( *(_QWORD *)(v12 + 208) )
        {
          if ( !v14 )
          {
            v22 = *(_WORD *)(v12 + 464);
            v6 += v13;
            v9 = *(unsigned __int16 *)(v12 + 466);
            v10 = 0x7FFFLL;
            if ( v15 > v9 )
            {
              v9 = v15;
            }
            if ( v22 < 0 )
            {
              v8 = v13;
            }
            v23 = v22 & 0x7FFF;
            v26 = v8;
            if ( v22 >= 0 )
            {
              v23 = *(_WORD *)(v12 + 464);
            }
            if ( v23 == 32 || v23 == 64 || v23 == 256 )
            {
              v7 += v13;
              v25 = v7;
            }
            goto LABEL_13;
          }
          v20 = v14 - 1;
          if ( v20 )
          {
            if ( v20 != 1 || (*(_DWORD *)(v12 + 184) & 0x80u) == 0 )
            {
              goto LABEL_13;
            }
LABEL_23:
            v21 = *(_QWORD *)(v12 + 480);
            if ( !v21 || !(unsigned int)IsCursorShowablePointerDevice(v21) )
            {
              goto LABEL_13;
            }
LABEL_18:
            v6 += v13;
            goto LABEL_13;
          }
          if ( anonymous_namespace_::GetKeyboardProcessor(v9, v10, v11) )
          {
            CKeyboardProcessor::GatherKeyboardDeviceSummaryInfo(v24, (struct DEVICEINFO *)v12, &v27);
          }
          goto LABEL_12;
        }
        if ( v14 == 2 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v16 = v13, WPP_GLOBAL_Control->Level < 4u) )
          {
            v16 = 0;
          }
          v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v7 = v25;
            v8 = v26;
            goto LABEL_13;
          }
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(UserSessionState + 70512),
            4u,
            2u,
            0x18u,
            &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
            v12);
          v7 = v25;
          v8 = v26;
LABEL_12:
          v13 = 1;
        }
      }
      else
      {
        if ( a2 != 2 )
        {
          if ( a2 || v14 != 2 )
          {
            goto LABEL_13;
          }
          goto LABEL_23;
        }
        if ( !v14 )
        {
          goto LABEL_18;
        }
      }
LABEL_13:
      v12 = *(_QWORD *)(v12 + 56);
      if ( !v12 )
      {
        v3 = v27;
        break;
      }
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2);
  return ApiSetApplyGatheredDeviceInfoSummaryInformation(a2, v6, v9, v7, v8, v3);
}
