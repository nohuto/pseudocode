/*
 * XREFs of ?UnregisterObject@RegistrarClient@CoreMessagingK@@SAJPEBG@Z
 * Callers:
 *     ?UninitializeServerPort@ServerPorts@CoreMessagingK@@SAXPEAUServerPortInfo@2@@Z
 * Callees:
 *     ?NtStatusFromHRESULT@HResultUtil@CoreMessagingK@@YAJJ@Z
 *     ?TraceUnregisterObject@Log@CoreMessagingK@@SAXPEBGJ@Z
 *     CoreUICallSend
 */

__int64 __fastcall CoreMessagingK::RegistrarClient::UnregisterObject(
        const unsigned __int16 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 UserCoreMessagingSessionState; // rbx
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  int v10; // [rsp+40h] [rbp+7h]
  __int128 v11; // [rsp+50h] [rbp+17h]
  __int128 v12; // [rsp+70h] [rbp+37h] BYREF
  __int64 v13; // [rsp+80h] [rbp+47h]
  __int64 v14; // [rsp+A8h] [rbp+6Fh] BYREF
  void *v15; // [rsp+B0h] [rbp+77h] BYREF

  v15 = &CoreMessagingK::SendHost::s_Vtbl;
  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(a1, a2, a3);
  v11 = 0LL;
  *(_DWORD *)(UserCoreMessagingSessionState + 32) = 27;
  v14 = 0LL;
  v13 = 0LL;
  v10 = 1;
  LODWORD(v11) = 1;
  v12 = v11;
  v5 = CoreUICallSend((struct IMessageCallSendHost *)&v15, (__int64)&v14, 1u, 1, 13, byte_1402699BB, a1, &v12, v10);
  if ( v5 >= 0 )
  {
    v8 = *(_DWORD *)(UserCoreMessagingSessionState + 32) != 0 ? 0xC0000001 : 0;
  }
  else
  {
    v8 = CoreMessagingK::HResultUtil::NtStatusFromHRESULT((CoreMessagingK::HResultUtil *)(unsigned int)v5);
  }
  CoreMessagingK::Log::TraceUnregisterObject(a1, v8, v6, v7);
  return v8;
}
