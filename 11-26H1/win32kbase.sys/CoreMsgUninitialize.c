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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 UserCoreMessagingSessionState; // rbx
  __int64 v14; // r8
  void *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx

  if ( *(_BYTE *)(W32GetUserCoreMessagingSessionState(a1, a2, a3) + 8) )
  {
    CoreMessagingK::Log::TraceUninitializeStart();
    CoreMessagingK::BufferCache::Uninitialize(v4, v3, v5);
    CoreMessagingK::ServerPorts::Uninitialize(v7, v6, v8);
    UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(v10, v9, v11);
    v15 = *(void **)(UserCoreMessagingSessionState + 24);
    if ( v15 )
    {
      ZwClose(v15);
      *(_QWORD *)(UserCoreMessagingSessionState + 24) = 0LL;
    }
    v16 = W32GetUserCoreMessagingSessionState(v15, v12, v14);
    if ( *(_QWORD *)v16 )
    {
      CoreMessagingK::Runtime::Free(*(void **)v16, 0x4C454D43u);
      *(_QWORD *)v16 = 0LL;
    }
    *(_BYTE *)(v16 + 8) = 0;
    CoreMessagingK::Log::TraceUninitializeStop();
    CoreMessagingK::Log::Uninitialize(v18, v17);
  }
}
