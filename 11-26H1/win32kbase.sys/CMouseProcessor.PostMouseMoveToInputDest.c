/*
 * XREFs of ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ?GetInputMessageSource_OLD@QHelper@@YAPEAUtagINPUT_MESSAGE_SOURCE@@AEBVCInputDest@@@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     _anonymous_namespace_::InMouseRawInputMode
 *     ApiSetEditionPostInputMessage
 *     Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     SetUnavailableInputSource
 */

void __fastcall CMouseProcessor::PostMouseMoveToInputDest(
        __int64 a1,
        QHelper *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  const struct CInputDest *v16; // rdx
  struct tagINPUT_MESSAGE_SOURCE *InputMessageSource_OLD; // rax
  __int64 v18; // r14
  __int64 *v19; // rsi
  char v20; // dl
  struct tagWND *UserWindow; // r15
  int v22; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  int v24; // edx
  __int64 Queue; // rax
  const struct CInputDest *v26; // rdx
  struct tagINPUT_MESSAGE_SOURCE *v27; // rax
  _QWORD v28[4]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v29; // [rsp+88h] [rbp-9h]

  if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
  {
    v19 = a8;
    v18 = a7;
  }
  else
  {
    InputMessageSource_OLD = QHelper::GetInputMessageSource_OLD(a2, v16);
    v18 = *(_QWORD *)(a1 + 4200);
    v19 = (__int64 *)InputMessageSource_OLD;
  }
  if ( !anonymous_namespace_::InMouseRawInputMode((__int64)a2, 0LL, 1LL) )
  {
    v20 = a10;
    if ( (a10 & 2) != 0 )
    {
      UserWindow = CInputDest::GetUserWindow(a2);
    }
    else
    {
      UserWindow = 0LL;
    }
    v22 = (v20 & 1) != 0;
    if ( (v20 & 4) != 0 )
    {
      v22 |= 0x10u;
    }
    IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
    v24 = *a4 | (a4[2] << 16);
    v28[0] = a3;
    v28[1] = 0LL;
    v28[2] = a11;
    v28[3] = a12;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v29 = a9;
    }
    else
    {
      v29 = 0LL;
    }
    ApiSetEditionPostInputMessage(
      (__int64)a2,
      (__int64)UserWindow,
      0x200u,
      0LL,
      v24,
      a5,
      a6,
      v18,
      v22,
      v19,
      (__int64)v28);
  }
  Queue = CInputDest::GetQueue((__int64)a2, 2);
  if ( Queue )
  {
    *(_DWORD *)(Queue + 556) &= ~0x20u;
  }
  if ( !(unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
  {
    v27 = QHelper::GetInputMessageSource_OLD(a2, v26);
    SetUnavailableInputSource(v27);
  }
}
