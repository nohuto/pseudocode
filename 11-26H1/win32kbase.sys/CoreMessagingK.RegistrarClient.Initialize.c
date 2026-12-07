/*
 * XREFs of ?Initialize@RegistrarClient@CoreMessagingK@@SAXXZ
 * Callers:
 *     CoreMsgInitialize
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?PrepareMessageWorker@SendProcessor@Calling@CoreMessaging@@AEAAJPEAUIMessageCallSendHost@@GGPEBEPEADHIII@Z
 *     __security_check_cookie
 */

void __fastcall CoreMessagingK::RegistrarClient::Initialize(__int64 a1, __int64 a2, __int64 a3)
{
  const unsigned __int8 **v3; // rsi
  unsigned int v4; // ebx
  int i; // edi
  int v6; // eax
  __int64 UserCoreMessagingSessionState; // rax
  int v8; // edi
  __int64 v9; // rsi
  const unsigned __int8 **v10; // r14
  unsigned int v11; // ebx
  int v12; // eax
  _QWORD v13[2]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v14[128]; // [rsp+60h] [rbp-B8h] BYREF
  int v15; // [rsp+E0h] [rbp-38h]
  int v16; // [rsp+E4h] [rbp-34h]
  unsigned int v17; // [rsp+F0h] [rbp-28h]

  v16 = 2;
  v15 = 26;
  v13[0] = &CoreMessagingK::SendHost::s_Vtbl;
  v3 = (const unsigned __int8 **)&off_1402574E0;
  v4 = 0;
  for ( i = 29; i; --i )
  {
    v6 = CoreMessaging::Calling::SendProcessor::PrepareMessageWorker(
           (CoreMessaging::Calling::SendProcessor *)v14,
           (struct IMessageCallSendHost *)v13,
           0,
           0,
           *v3,
           0LL,
           1u,
           0x200u);
    if ( v6 < 0 )
    {
      CoreMessagingK::Runtime::BugCheck(1024, v6, 0LL);
    }
    if ( v17 > v4 )
    {
      v4 = v17;
    }
    ++v3;
  }
  if ( v4 > 0xFFFF )
  {
    CoreMessagingK::Runtime::BugCheck(1025, v4, 0LL);
  }
  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(a1, a2, a3);
  v15 = 26;
  v8 = 35;
  v9 = UserCoreMessagingSessionState;
  v16 = 2;
  v10 = (const unsigned __int8 **)&off_1402575D0;
  *(_WORD *)(UserCoreMessagingSessionState + 48) = v4;
  v11 = 0;
  while ( v8 )
  {
    v12 = CoreMessaging::Calling::SendProcessor::PrepareMessageWorker(
            (CoreMessaging::Calling::SendProcessor *)v14,
            (struct IMessageCallSendHost *)v13,
            0,
            0,
            *v10,
            0LL,
            1u,
            0x200u);
    if ( v12 < 0 )
    {
      CoreMessagingK::Runtime::BugCheck(1026, v12, 0LL);
    }
    if ( v17 > v11 )
    {
      v11 = v17;
    }
    --v8;
    ++v10;
  }
  if ( v11 > 0xFFFF )
  {
    CoreMessagingK::Runtime::BugCheck(1027, v11, 0LL);
  }
  *(_WORD *)(v9 + 50) = v11;
}
