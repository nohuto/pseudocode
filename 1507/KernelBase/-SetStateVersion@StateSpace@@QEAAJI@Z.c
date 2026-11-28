/*
 * XREFs of ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B19CC
 * Callers:
 *     SetStateVersion @ 0x1800B1410 (SetStateVersion.c)
 * Callees:
 *     RegSetValueExW @ 0x180034330 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A568 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

int __fastcall StateSpace::SetStateVersion(StateSpace *this, int a2)
{
  int result; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  if ( !*((_QWORD *)this + 20) )
  {
    hKey = 0LL;
    result = StateSpace::GetHive((_RTL_SRWLOCK *)this, 2, &hKey);
    if ( result )
      return result;
    RegCloseKey(hKey);
  }
  result = RegSetValueExW(*((HKEY *)this + 20), L"Version", 0, 4u, (const BYTE *)&Data, 4u);
  if ( result )
  {
    Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateSpace::SetStateVersion", result);
    return 15802;
  }
  return result;
}
