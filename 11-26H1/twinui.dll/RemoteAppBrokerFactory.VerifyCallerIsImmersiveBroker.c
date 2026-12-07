/*
 * XREFs of ?VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AEAAJXZ
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(
        RemoteAppBrokerFactory *this,
        enum PROCESS_UICONTEXT *a2,
        void **a3)
{
  int CallingProcessType; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  v8 = HIDWORD(this);
  v7 = 0;
  CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v7, a2, a3);
  if ( CallingProcessType < 0 )
  {
    v4 = 122LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)CallingProcessType);
    return (unsigned int)CallingProcessType;
  }
  if ( v7 != 2 )
  {
    CallingProcessType = -2147024891;
    v4 = 123LL;
    goto LABEL_3;
  }
  return 0LL;
}
