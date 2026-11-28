/*
 * XREFs of DeleteSecurityDescriptor @ 0x140008420
 * Callers:
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x1400081B4 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x1400082F8 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x140008FC0 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x1400096D0 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14003BF0C (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     SetUserDesktopSecurity @ 0x14004331C (SetUserDesktopSecurity.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z @ 0x14005F3DC (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall DeleteSecurityDescriptor(LPVOID lpMem)
{
  NTSTATUS DaclSecurityDescriptor; // eax
  PACL v3; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax
  BOOLEAN DaclPresent; // [rsp+40h] [rbp+8h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+48h] [rbp+10h] BYREF
  PACL Dacl; // [rsp+50h] [rbp+18h] BYREF

  Dacl = 0LL;
  DaclPresent = 0;
  DaclDefaulted = 0;
  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(lpMem, &DaclPresent, &Dacl, &DaclDefaulted);
  if ( DaclSecurityDescriptor < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16LL,
        &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
        (unsigned int)DaclSecurityDescriptor);
    }
  }
  else if ( DaclPresent )
  {
    v3 = Dacl;
    if ( Dacl )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
      Dacl = 0LL;
    }
  }
  v5 = GetProcessHeap();
  HeapFree(v5, 0, lpMem);
  return 1LL;
}
