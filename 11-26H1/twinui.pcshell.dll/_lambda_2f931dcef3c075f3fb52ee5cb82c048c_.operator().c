/*
 * XREFs of _lambda_2f931dcef3c075f3fb52ee5cb82c048c_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___::Run
 * Callees:
 *     ??$ApplicationResumedButStillActivating@PEBGI_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG$$QEAI$$QEA_N@Z
 *     ??$ApplicationStateChanged@PEBGPEBGPEBGPEBG_NAEB_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG000$$QEA_NAEB_N@Z
 *     ??$ApplicationTerminatedWhileActivating@PEBGPEBGI_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG0$$QEAI$$QEA_N@Z
 *     ??$RelaunchInputAppAfterTerminationRejected@I_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI$$QEA_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ClearCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?HideAllInputViews@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?InputAppSuspended@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?InputAppSuspending@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?OnInputAppResumed@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?OnInputAppTerminated@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 *     ?SetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXPEBG@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?StringifyStateChange@KeyboardHosting@@YAPEBGW4PLM_STATE_CHANGE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall lambda_2f931dcef3c075f3fb52ee5cb82c048c_::operator()(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 *v4; // rdx
  __int64 v5; // rax
  const wchar_t *v6; // rax
  bool v7; // cc
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  const wchar_t *v11; // rax
  int v12; // ecx
  const wchar_t *v13; // rax
  const WCHAR *v14; // rax
  int v15; // eax
  unsigned __int16 *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  const WCHAR *v19; // [rsp+30h] [rbp-20h] BYREF
  const WCHAR *v20; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  char v22; // [rsp+68h] [rbp+18h] BYREF
  const WCHAR *v23; // [rsp+70h] [rbp+20h] BYREF
  const WCHAR *v24; // [rsp+78h] [rbp+28h] BYREF

  if ( !TouchKeyboardExperienceManager::IsSessionShuttingDown() )
  {
    if ( *((_DWORD *)a1 + 8) != 8 )
    {
      goto LABEL_12;
    }
    if ( !*((_BYTE *)a1 + 36) )
    {
      goto LABEL_12;
    }
    v2 = a1[5];
    LODWORD(v23) = 0;
    v3 = *(_QWORD *)(v2 + 368);
    if ( !v3 )
    {
      goto LABEL_12;
    }
    v4 = a1;
    if ( (unsigned __int64)a1[3] > 7 )
    {
      v4 = (__int64 *)*a1;
    }
    if ( (*(int (__fastcall **)(__int64, __int64 *, const WCHAR **))(*(_QWORD *)v3 + 56LL))(v3, v4, &v23) >= 0
      && (_DWORD)v23 == 1 )
    {
      v5 = a1[5];
      v22 = *(_BYTE *)(v5 + 1005);
      LODWORD(v24) = *(_DWORD *)(v5 + 996);
      v6 = KeyboardHosting::StringifyApplicationState(1);
      v7 = (unsigned __int64)a1[3] <= 7;
      v19 = v6;
      if ( !v7 )
      {
        a1 = (__int64 *)*a1;
      }
      v20 = (const WCHAR *)a1;
      TouchKeyboardExperienceTelemetryLogger::ApplicationTerminatedWhileActivating<unsigned short const *,unsigned short const *,unsigned int,bool>(
        &v20,
        &v19,
        (int *)&v24,
        &v22);
    }
    else
    {
LABEL_12:
      wil::AcquireSRWLockExclusive(v21, (RTL_SRWLOCK *)(a1[5] + 568));
      v8 = a1[5];
      switch ( *((_DWORD *)a1 + 8) )
      {
        case 1:
          *(_DWORD *)(v8 + 556) = 1;
          break;
        case 2:
          *(_DWORD *)(v8 + 556) = 2;
          break;
        case 4:
          *(_DWORD *)(v8 + 556) = 3;
          break;
        case 8:
          *(_DWORD *)(v8 + 556) = 4;
          break;
      }
      v9 = a1[5];
      v22 = *(_BYTE *)(v9 + 1005);
      v23 = KeyboardHosting::StringifyApplicationState(*(_DWORD *)(v9 + 556));
      v11 = KeyboardHosting::StringifyApplicationState(v10);
      v12 = *((_DWORD *)a1 + 8);
      v24 = v11;
      v13 = KeyboardHosting::StringifyStateChange(v12);
      v7 = (unsigned __int64)a1[3] <= 7;
      v20 = v13;
      v14 = (const WCHAR *)a1;
      if ( !v7 )
      {
        v14 = (const WCHAR *)*a1;
      }
      v19 = v14;
      TouchKeyboardExperienceTelemetryLogger::ApplicationStateChanged<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,bool,bool const &>(
        &v19,
        &v20,
        &v24,
        &v23,
        &v22,
        (char *)a1 + 36);
      *(_BYTE *)(a1[5] + 560) = 0;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v21);
      v15 = *((_DWORD *)a1 + 8);
      switch ( v15 )
      {
        case 1:
          v16 = (unsigned __int16 *)a1;
          if ( (unsigned __int64)a1[3] > 7 )
          {
            v16 = (unsigned __int16 *)*a1;
          }
          TouchKeyboardExperienceManager::SetCurrentInputAppId((void **)a1[5], v16);
          KeyboardHosting::TabTipAdapter::OnInputAppResumed(*(KeyboardHosting::TabTipAdapter **)(a1[5] + 576));
          if ( *(_BYTE *)(a1[5] + 1004) )
          {
            v17 = a1[5];
            v22 = *(_BYTE *)(v17 + 1005);
            v7 = (unsigned __int64)a1[3] <= 7;
            LODWORD(v23) = *(_DWORD *)(v17 + 996);
            if ( !v7 )
            {
              a1 = (__int64 *)*a1;
            }
            v24 = (const WCHAR *)a1;
            TouchKeyboardExperienceTelemetryLogger::ApplicationResumedButStillActivating<unsigned short const *,unsigned int,bool>(
              &v24,
              (int *)&v23,
              &v22);
          }
          break;
        case 8:
          TouchKeyboardExperienceManager::ClearCurrentInputAppId((TouchKeyboardExperienceManager *)a1[5]);
          KeyboardHosting::TabTipAdapter::OnInputAppTerminated(*(KeyboardHosting::TabTipAdapter **)(a1[5] + 576));
          if ( *(_BYTE *)(a1[5] + 1005) || *(int *)(a1[5] + 1000) < 0 || *(_DWORD *)(a1[5] + 996) >= 0xAu )
          {
            v18 = a1[5];
            v22 = *(_BYTE *)(v18 + 1005);
            LODWORD(v23) = *(_DWORD *)(v18 + 996);
            TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTerminationRejected<unsigned int,bool>(
              (int *)&v23,
              &v22);
          }
          else
          {
            TouchKeyboardExperienceManager::RelaunchAfterMilliseconds(
              (TouchKeyboardExperienceManager *)a1[5],
              (volatile int *)0x3E8);
          }
          break;
        case 2:
          TouchKeyboardExperienceManager::HideAllInputViews((RTL_SRWLOCK *)a1[5]);
          TouchKeyboardExperienceTelemetryLogger::InputAppSuspending();
          break;
        case 4:
          TouchKeyboardExperienceTelemetryLogger::InputAppSuspended();
          break;
      }
    }
  }
}
