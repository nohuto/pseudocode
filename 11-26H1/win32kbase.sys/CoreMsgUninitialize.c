/*
 * XREFs of CoreMsgUninitialize
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?Free@Runtime@CoreMessagingK@@SAXPEAXW4PoolTag@2@@Z
 *     ?TraceUninitializeStart@Log@CoreMessagingK@@SAXXZ
 *     ?TraceUninitializeStop@Log@CoreMessagingK@@SAXXZ
 *     ?Uninitialize@BufferCache@CoreMessagingK@@SAXXZ
 *     ?Uninitialize@Log@CoreMessagingK@@SAXXZ
 *     ?Uninitialize@ServerPorts@CoreMessagingK@@SAXXZ
 */

void __fastcall CoreMsgUninitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 UserCoreMessagingSessionState; // rbx
  void *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx

  if ( *(_BYTE *)(W32GetUserCoreMessagingSessionState(a1) + 8) )
  {
    CoreMessagingK::Log::TraceUninitializeStart();
    CoreMessagingK::BufferCache::Uninitialize(v4, v3, v5);
    CoreMessagingK::ServerPorts::Uninitialize(v7, v6, v8);
    UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(v9);
    v11 = *(void **)(UserCoreMessagingSessionState + 24);
    if ( v11 )
    {
      ZwClose(v11);
      *(_QWORD *)(UserCoreMessagingSessionState + 24) = 0LL;
    }
    v12 = W32GetUserCoreMessagingSessionState(v11);
    if ( *(_QWORD *)v12 )
    {
      CoreMessagingK::Runtime::Free(*(void **)v12, 0x4C454D43u);
      *(_QWORD *)v12 = 0LL;
    }
    *(_BYTE *)(v12 + 8) = 0;
    CoreMessagingK::Log::TraceUninitializeStop();
    CoreMessagingK::Log::Uninitialize(v14, v13);
  }
}
