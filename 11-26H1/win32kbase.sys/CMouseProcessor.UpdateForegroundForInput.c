/*
 * XREFs of ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsDesktopWindow@CInputDest@@QEBA_NXZ
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     __security_check_cookie
 *     ApiSetEditionChangeForegroundQueueForMouseInput
 *     ApiSetEditionChangeForegroundQueueForMouseInputWithSourceIdentity
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     UpdateDelegationTargetForMouseInput
 */

bool __fastcall CMouseProcessor::UpdateForegroundForInput(
        CMouseProcessor *this,
        struct CInputDest *a2,
        const struct CMouseProcessor::CButtonEvent *a3)
{
  bool v4; // bl
  bool DoesBelongToForeground; // al
  __int64 v7; // rdx
  __int64 v8; // rcx
  HWND WindowHandle; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 *v13; // rdx
  __int64 UserSessionState; // rax
  _BYTE v16[56]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v17; // [rsp+68h] [rbp-40h] BYREF
  int v18; // [rsp+70h] [rbp-38h]

  v4 = 1;
  DoesBelongToForeground = CInputDest::DoesBelongToForeground((__int64)a2, 1LL, (__int64)a3);
  v8 = *((unsigned int *)a3 + 8);
  if ( DoesBelongToForeground )
  {
    if ( (_DWORD)v8 == 1 )
    {
      UserSessionState = W32GetUserSessionState(v8, v7);
      UpdateDelegationTargetForMouseInput(*(tagTHREADINFO **)(UserSessionState + 20072));
    }
  }
  else if ( (_DWORD)v8 == 1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20056) && CInputDest::IsDesktopWindow(a2) )
    {
      WindowHandle = CInputDest::GetWindowHandle(a2);
      CBaseProcessor::PostQEventWork(v10, (__int64)WindowHandle, 0LL, 0, 0LL, 0LL);
    }
    else
    {
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v16, a2);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a3, (ULONG_PTR)&v17);
        v11 = ApiSetEditionChangeForegroundQueueForMouseInputWithSourceIdentity((__int64)a2, (__int64)&v17);
      }
      else
      {
        v12 = *((_QWORD *)a3 + 1);
        v13 = &v17;
        v17 = *(_QWORD *)(v12 + 172);
        v18 = *(_DWORD *)(v12 + 180);
        if ( *(_DWORD *)(v12 + 124) == 1 )
        {
          v13 = 0LL;
        }
        v11 = ApiSetEditionChangeForegroundQueueForMouseInput((__int64)a2, (__int64)v13);
      }
      v4 = v11 != 0;
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v16);
    }
  }
  else if ( *(_DWORD *)(*((_QWORD *)a3 + 1) + 124LL) != 1 )
  {
    return CMouseProcessor::CMouseEvent::CanAccess(a3, a2) != 0;
  }
  return v4;
}
