/*
 * XREFs of ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003D9F8
 * Callers:
 *     CreateStateContainer @ 0x18003DAE0 (CreateStateContainer.c)
 * Callees:
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800379B4 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800379F4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A568 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall StateContainer::Create(_RTL_SRWLOCK *a1, int a2, const unsigned __int16 *a3, int a4, HKEY **a5)
{
  HKEY *Heap; // rax
  HKEY *v10; // rbx
  unsigned int Hive; // edi
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  hKey = 0LL;
  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v10 = Heap;
  if ( Heap )
  {
    *Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    Hive = StateSpace::GetHive(a1, a2, &hKey);
    if ( !Hive )
    {
      Hive = StateContainer::CreateContainerKey((__int64)v10, hKey, a3, 0, a4);
      if ( !Hive )
      {
        if ( hKey && a3 && *a3 )
          RegCloseKey(hKey);
        *a5 = v10;
        return Hive;
      }
    }
  }
  else
  {
    Hive = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( v10 )
    StateContainer::`scalar deleting destructor'(v10);
  return Hive;
}
