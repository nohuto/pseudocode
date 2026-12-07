/*
 * XREFs of CmpCallbackGetKeyObjectIDEx
 * Callers:
 *     CmpCallbackGetKeyObjectIdExCallout
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCleanupKcbStack
 *     CmpConstructNameWithStatus
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeKcbStack
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 */

__int64 __fastcall CmpCallbackGetKeyObjectIDEx(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  int started; // ebx
  __int64 v6; // r8
  __int64 v8; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v9[2]; // [rsp+28h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-38h] BYREF

  memset(v9, 0, sizeof(v9));
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeKcbStack((__int64)v9);
  v8 = 0LL;
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v4 = *(_QWORD *)(a1 + 8);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v9, v4);
  if ( started >= 0 )
  {
    CmpLockKcbStackShared((__int64)v9);
    if ( *(_QWORD *)(v4 + 80) && (int)CmpConstructNameWithStatus(v4, &v8, v6) >= 0 )
    {
      started = 0;
      *a2 = v8;
    }
    else
    {
      started = -1073741670;
    }
    CmpUnlockKcbStack((__int64)v9);
  }
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  CmpCleanupKcbStack((__int64)v9);
  return (unsigned int)started;
}
