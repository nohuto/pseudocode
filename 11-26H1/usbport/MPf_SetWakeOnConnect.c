/*
 * XREFs of MPf_SetWakeOnConnect @ 0x180029324
 * Callers:
 *     USBPORT_RootHub_StandardCommand @ 0x18003B948 (USBPORT_RootHub_StandardCommand.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x18002854C (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_SetWakeOnConnect(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  __int64 (__fastcall *v4)(_QWORD, __int64, __int64); // rax
  int v5; // eax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = -1073741637;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v2 + 712);
    if ( v4 )
    {
      v5 = v4(*(_QWORD *)(a1 + 1088), a2, 3221225659LL);
      v3 = USBPORT_MiniportStatus_TO_NtStatus(v5);
    }
  }
  result = 2LL;
  if ( (v3 & 0xC0000000) != 0xC0000000 )
    return 0LL;
  return result;
}
