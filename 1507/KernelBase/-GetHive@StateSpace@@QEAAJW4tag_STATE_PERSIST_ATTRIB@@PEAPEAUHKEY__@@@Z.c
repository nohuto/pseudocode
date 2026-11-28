/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A568
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180003D3C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003D9F8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B1820 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800B1974 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B19CC (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     RegCreateKeyExW @ 0x180034860 (RegCreateKeyExW.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A668 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHive(_RTL_SRWLOCK *a1, int a2, HKEY *a3)
{
  HKEY *v6; // rdi
  _RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rdx
  unsigned int v9; // esi
  LSTATUS Key; // eax
  unsigned int v11; // ebx
  unsigned int v13; // ecx
  HKEY v14; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v6 = (HKEY *)&a1[19];
  }
  else
  {
    if ( a2 != 2 )
      return 87LL;
    v6 = (HKEY *)&a1[20];
  }
  if ( !*v6 )
  {
    v7 = a1 + 21;
    RtlAcquireSRWLockExclusive(a1 + 21);
    if ( !*v6 )
    {
      v14 = 0LL;
      v9 = StateSpace::LoadHive(a1, v8, &v14);
      if ( v9 )
      {
        RtlReleaseSRWLockExclusive(v7);
        return v9;
      }
      *v6 = v14;
    }
    RtlReleaseSRWLockExclusive(v7);
  }
  Key = RegCreateKeyExW(*v6, (&off_1800D02B8)[5 * (unsigned int)(a2 - 1)], 0, 0LL, 0, 0xF003Fu, 0LL, a3, 0LL);
  v11 = Key;
  if ( Key )
  {
    Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateSpace::GetHive", Key);
    v13 = 15800;
    if ( v11 == 2 )
      return 4312;
    return v13;
  }
  return v11;
}
