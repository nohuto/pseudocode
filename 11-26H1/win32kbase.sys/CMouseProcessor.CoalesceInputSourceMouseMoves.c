/*
 * XREFs of ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?IsCoalesableMouseMoveInputSource@CMouseProcessor@@AEBA_NPEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?IsSameEffectiveIdentity@SourceSecurityIdentity@UIPrivilegeIsolation@@QEBA_NAEBV12@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsEqualInputSource
 *     PostPendingMouseMove
 */

void __fastcall CMouseProcessor::CoalesceInputSourceMouseMoves(
        CMouseProcessor *this,
        struct tagQ *a2,
        struct tagINPUT_MESSAGE_SOURCE *a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a4)
{
  struct tagINPUT_MESSAGE_SOURCE *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  CMouseProcessor *v10; // rcx
  CMouseProcessor *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  _BYTE v14[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 )
  {
    Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
    v7 = (struct tagINPUT_MESSAGE_SOURCE *)((char *)a2
                                          + (-(__int64)((unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() != 0) & 0xFFFFFFFFFFFFFF04uLL)
                                          + 580);
    if ( (*((_DWORD *)a2 + 139) & 0x20) != 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((unsigned int *)a2 + 84, (ULONG_PTR)v14);
        if ( !UIPrivilegeIsolation::SourceSecurityIdentity::IsSameEffectiveIdentity(
                (UIPrivilegeIsolation::SourceSecurityIdentity *)v14,
                a4) )
        {
          if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) == 0 )
          {
            PostPendingMouseMove(a2, v8, v9);
          }
          return;
        }
      }
      if ( IsEqualInputSource(v7, a3) )
      {
        return;
      }
      if ( CMouseProcessor::IsCoalesableMouseMoveInputSource(v10, v7)
        || CMouseProcessor::IsCoalesableMouseMoveInputSource(v11, a3) )
      {
        if ( CMouseProcessor::IsCoalesableMouseMoveInputSource(v11, a3) )
        {
          return;
        }
      }
      else if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) == 0 )
      {
        PostPendingMouseMove(a2, v12, v13);
      }
    }
    if ( !(unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)a2 + 145) = a3->deviceType;
      *((_DWORD *)a2 + 146) = a3->originId;
    }
  }
}
