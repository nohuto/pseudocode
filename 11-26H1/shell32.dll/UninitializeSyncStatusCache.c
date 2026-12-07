/*
 * XREFs of UninitializeSyncStatusCache
 * Callers:
 *     SHDesktopMessageLoop
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  byte_18072AEE4 = 1;
  if ( qword_180727AC8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_180727AC8 + 8) + 48LL))(qword_180727AC8 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180727AC8 + 16LL))(qword_180727AC8);
    qword_180727AC8 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v0, &Shell32_SyncIntegration_Manager_Release, v1, 1u, &v2);
  }
}
