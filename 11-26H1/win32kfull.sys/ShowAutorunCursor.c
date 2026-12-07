/*
 * XREFs of ShowAutorunCursor
 * Callers:
 *     ?DeviceCDROMNotifyWorker@@YAJPEAU_TARGET_DEVICE_CUSTOM_NOTIFICATION@@PEAU_CDROM_NOTIFY@@@Z
 * Callees:
 *     SetRITTimer
 */

__int64 __fastcall ShowAutorunCursor(unsigned int a1)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx

  EnterCrit(1LL, 0LL);
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v6 = SetRITTimer(*(_QWORD *)(UserSessionState + 63840), a1, (__int64)HideAutorunCursor, 1);
  *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 63840) = v6;
  return UserSessionSwitchLeaveCrit(v11, v10);
}
