/*
 * XREFs of IppCreateNeighbor
 * Callers:
 *     IppCreateAndInitializeNeighbor
 *     IppDispatchSendPacketHelper
 *     IppFindOrCreateNeighborAtDpc
 *     IppFindOrCreateNeighborUnderLock
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     TtInitializeTimer
 */

_QWORD *__fastcall IppCreateNeighbor(__int64 a1)
{
  ULONG v2; // r8d
  __int64 v3; // rdx
  _QWORD *Pool2; // rax
  __int64 v5; // r8
  _QWORD *v6; // rbx

  v2 = 1651389513;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( *(_WORD *)(v3 + 28) != 2 )
  {
    v2 = 1651390025;
  }
  Pool2 = ExAllocatePool2(
            POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
            *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL) + 200LL,
            v2);
  v6 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1701736521;
    Pool2[1] = a1;
    TtInitializeTimer((__int64)(Pool2 + 14));
    v6[20] = v6 + 19;
    v6[19] = v6 + 19;
    *((_DWORD *)v6 + 7) = 7;
  }
  else if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"neighbor (IPNG)");
  }
  return v6;
}
