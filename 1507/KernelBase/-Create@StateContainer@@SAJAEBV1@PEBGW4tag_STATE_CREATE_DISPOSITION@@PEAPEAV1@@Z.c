/*
 * XREFs of ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003DBD8
 * Callers:
 *     CreateStateSubcontainer @ 0x18003DB50 (CreateStateSubcontainer.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800379B4 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800379F4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall StateContainer::Create(__int64 a1, const unsigned __int16 *a2, int a3, HKEY **a4)
{
  HKEY *Heap; // rax
  HKEY *v9; // rbx
  unsigned int ContainerKey; // edi
  __int64 result; // rax

  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v9 = Heap;
  if ( Heap )
  {
    *Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    ContainerKey = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    goto LABEL_7;
  }
  ContainerKey = StateContainer::CreateContainerKey((__int64)v9, *(HKEY *)a1, a2, *(_DWORD *)(a1 + 8), a3);
  if ( ContainerKey )
  {
    StateContainer::`scalar deleting destructor'(v9);
LABEL_7:
    v9 = 0LL;
  }
  result = ContainerKey;
  *a4 = v9;
  return result;
}
