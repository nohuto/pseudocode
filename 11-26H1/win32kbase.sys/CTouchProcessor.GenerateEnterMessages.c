/*
 * XREFs of ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ApiSetEditionSendCursorSuppressionUpdate
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

void __fastcall CTouchProcessor::GenerateEnterMessages(
        CTouchProcessor *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  __int64 v8; // rdi
  char v11; // si
  char v12; // dl
  char v13; // r8
  CPointerInfoNode *v14; // r14
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // r15
  char v19; // r12
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // r15
  char v24; // r12
  __int64 UserSessionState; // rax
  char v26; // dl
  __int64 v27; // [rsp+30h] [rbp-89h]
  __int64 v28; // [rsp+30h] [rbp-89h]
  __int64 v29; // [rsp+40h] [rbp-79h]
  __int64 v30; // [rsp+40h] [rbp-79h]
  _BYTE v31[112]; // [rsp+58h] [rbp-61h] BYREF
  char v32; // [rsp+C8h] [rbp+Fh]
  int v33; // [rsp+C9h] [rbp+10h]
  __int16 v34; // [rsp+CDh] [rbp+14h]
  char v35; // [rsp+CFh] [rbp+16h]

  v8 = a3;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC7u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v14 = (CPointerInfoNode *)(*((_QWORD *)a2 + 30) + 480 * v8);
  if ( (*((_DWORD *)v14 + 45) & 1) != 0 )
  {
    v33 = 0;
    v34 = 0;
    v35 = 0;
    memset(v31, 0, sizeof(v31));
    v32 = 0;
    if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                          (__int64)this,
                          (__int64)v14,
                          a4,
                          a2,
                          585,
                          a5,
                          a6,
                          a7,
                          (CInputDest *)v31) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v23 = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
        WPP_RECORDER_AND_TRACE_SF_LL(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(UserSessionState + 70512),
          2u,
          v28,
          0xC8u,
          v30);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsTouchpad(v14) )
    {
      ApiSetEditionSendCursorSuppressionUpdate(1LL);
    }
  }
  else
  {
    v15 = *(_DWORD *)v14;
    if ( (*(_DWORD *)v14 & 4) == 0 && (v15 & 8) != 0 || (v15 & 0x40) != 0 )
    {
      v33 = 0;
      v34 = 0;
      v35 = 0;
      memset(v31, 0, sizeof(v31));
      v32 = 0;
      if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                            (__int64)this,
                            (__int64)v14,
                            a4,
                            a2,
                            585,
                            a5,
                            a6,
                            a7,
                            (CInputDest *)v31) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v18 = 0;
        }
        v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
          WPP_RECORDER_AND_TRACE_SF_LL(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(v20 + 70512),
            2u,
            v27,
            0xC9u,
            v29);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v26 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v26 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v26,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xCAu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
}
