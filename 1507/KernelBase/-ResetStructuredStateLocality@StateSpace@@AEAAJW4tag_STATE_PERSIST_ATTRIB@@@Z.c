/*
 * XREFs of ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800B1974
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B1820 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A568 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegDeleteTreeW @ 0x180060150 (RegDeleteTreeW.c)
 */

__int64 __fastcall StateSpace::ResetStructuredStateLocality(_RTL_SRWLOCK *a1, int a2)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  int v4; // ecx
  HKEY hKey; // [rsp+40h] [rbp+18h] BYREF

  hKey = 0LL;
  result = StateSpace::GetHive(a1, a2, &hKey);
  if ( !(_DWORD)result )
  {
    v3 = RegDeleteTreeW(hKey, 0LL);
    if ( v3 )
    {
      v4 = 15803;
      if ( v3 == 2 )
        v4 = 4312;
      v3 = v4;
    }
    RegCloseKey(hKey);
    return v3;
  }
  return result;
}
