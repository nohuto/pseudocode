/*
 * XREFs of InitKeyboard
 * Callers:
 *     RawInputThread
 *     xxxRemoteReconnect
 * Callees:
 *     ?ClearCachedHotkeyModifiers@@YAXXZ
 *     ?GetBiosNumLockStatus@@YAXXZ
 *     IsRemoteConnection
 */

void __fastcall InitKeyboard(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( !IsRemoteConnection(a1, a2, a3, a4) )
  {
    GetBiosNumLockStatus();
    ClearCachedHotkeyModifiers(v5, v4, v6, v7);
  }
}
