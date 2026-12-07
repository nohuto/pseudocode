/*
 * XREFs of _lambda_91d4bb5687896a57b5c87178e909e955_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91d4bb5687896a57b5c87178e909e955___::Run
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?LaunchPeoplePaneForContactWithArgs@PeoplePaneViewManager@@AEAAJPEBG0@Z
 *     ?RemovePaneViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VCommonPeopleTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_91d4bb5687896a57b5c87178e909e955_::operator()(__int64 a1)
{
  __int64 *v2; // rdi
  const unsigned __int16 **v3; // rsi
  RTL_SRWLOCK *v4; // rbp
  PeoplePaneViewManager *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  _BYTE v9[80]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = (__int64 *)(a1 + 72);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 72,
    (__int64)v9);
  v3 = (const unsigned __int16 **)(a1 + 8);
  v4 = *(RTL_SRWLOCK **)a1;
  v6 = PeoplePaneViewManager::LaunchPeoplePaneForContactWithArgs(
         v5,
         *(const unsigned __int16 **)(a1 + 8),
         *(const unsigned __int16 **)(a1 + 40));
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      0);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      234LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v6);
    PeoplePaneViewManager::RemovePaneViewInfoForContactId(v4, *v3);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
  return v7;
}
