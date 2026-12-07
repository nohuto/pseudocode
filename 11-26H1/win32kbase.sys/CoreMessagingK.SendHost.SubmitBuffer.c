/*
 * XREFs of ?SubmitBuffer@SendHost@CoreMessagingK@@SAJPEAUIMessageCallSendHost@@PEA_KIPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocUninitialized@BufferCache@CoreMessagingK@@CAJGPEAPEAX@Z
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?Free@BufferCache@CoreMessagingK@@SAXPEAX@Z
 *     ?GetReceiveBufferMaxSize@RegistrarClient@CoreMessagingK@@SAGXZ
 *     ?HRESULTFromNTStatus@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     ?ValidateReceiveBuffer@SendHost@CoreMessagingK@@CAXPEAUAlpcBufferK@@_K@Z
 *     CoreUICallReceive
 */

__int64 __fastcall CoreMessagingK::SendHost::SubmitBuffer(
        struct IMessageCallSendHost *a1,
        unsigned __int64 *a2,
        __int64 a3,
        char *a4)
{
  _PORT_MESSAGE *v4; // rsi
  unsigned __int16 ReceiveBufferMaxSize; // ax
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS v8; // edi
  __int64 v9; // r8
  PPORT_MESSAGE ReceiveMessage; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 UserCoreMessagingSessionState; // rax
  const unsigned __int8 *v15; // r9
  int v16; // eax
  ULONG_PTR BufferLength; // [rsp+40h] [rbp-28h] BYREF
  PPORT_MESSAGE v19; // [rsp+48h] [rbp-20h] BYREF
  void *v20; // [rsp+50h] [rbp-18h] BYREF
  __int64 v21; // [rsp+88h] [rbp+20h] BYREF

  BufferLength = 0LL;
  v4 = (_PORT_MESSAGE *)(a4 - 80);
  LOBYTE(v21) = 0;
  v20 = &CoreMessagingK::ReceiveHost::s_Vtbl;
  ReceiveBufferMaxSize = CoreMessagingK::RegistrarClient::GetReceiveBufferMaxSize((__int64)a1, (__int64)a2, a3);
  v19 = 0LL;
  v8 = CoreMessagingK::BufferCache::AllocUninitialized(ReceiveBufferMaxSize, (void **)&v19);
  if ( v8 < 0 )
  {
    ReceiveMessage = 0LL;
  }
  else
  {
    ReceiveMessage = v19;
    BufferLength = CoreMessagingK::RegistrarClient::GetReceiveBufferMaxSize(v7, v6, v9);
    UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(v12, v11, v13);
    v8 = ZwAlpcSendWaitReceivePort(
           *(HANDLE *)(UserCoreMessagingSessionState + 24),
           0x20000u,
           v4,
           0LL,
           ReceiveMessage,
           &BufferLength,
           0LL,
           0LL);
    if ( v8 >= 0 )
    {
      CoreMessagingK::SendHost::ValidateReceiveBuffer((struct AlpcBufferK *)ReceiveMessage, BufferLength);
      v16 = CoreUICallReceive(
              (struct IMessageCallReceiveHost *)&v20,
              (unsigned __int64)&ReceiveMessage[2] & -(__int64)(ReceiveMessage[1].CallbackId != 0),
              (const struct MsgCallTypeDefinition *)ReceiveMessage[1].CallbackId,
              v15,
              (__int64)&v21,
              (char *)((unsigned __int64)&ReceiveMessage[2] & -(__int64)(ReceiveMessage[1].CallbackId != 0)),
              ReceiveMessage[1].CallbackId);
      if ( v16 )
      {
        CoreMessagingK::Runtime::BugCheck(1282, v16, 0LL);
      }
      CoreMessagingK::BufferCache::Free((char *)v4);
      v8 = 0;
    }
  }
  CoreMessagingK::BufferCache::Free((char *)ReceiveMessage);
  return CoreMessagingK::HResultUtil::HRESULTFromNTStatus((CoreMessagingK::HResultUtil *)(unsigned int)v8);
}
