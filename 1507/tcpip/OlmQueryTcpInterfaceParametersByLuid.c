/*
 * XREFs of OlmQueryTcpInterfaceParametersByLuid @ 0x1C01249A4
 * Callers:
 *     TcpGetAllInterfaceParameters @ 0x1C01190C0 (TcpGetAllInterfaceParameters.c)
 *     TcpIsCoalescedPatternRequired @ 0x1C011E4D0 (TcpIsCoalescedPatternRequired.c)
 *     TcpIsInterfaceAoAcCapable @ 0x1C011E6D0 (TcpIsInterfaceAoAcCapable.c)
 * Callees:
 *     OlmSearchInterfaceFromLuid @ 0x1C0124DB8 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmQueryTcpInterfaceParametersByLuid(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  KIRQL v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // r9
  unsigned __int16 v9; // ax

  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterfaceFromLuid(a1);
  v7 = 0;
  v8 = v5;
  if ( v5 )
  {
    *(_DWORD *)a2 = *(_DWORD *)(v5 + 152);
    *(_WORD *)(a2 + 4) = *(_WORD *)(v5 + 156);
    v9 = *(_WORD *)(a2 + 2);
    if ( v9 != 0xFFFF )
      *(_WORD *)(a2 + 2) = v9 / 0x64u;
    if ( a3 )
    {
      *(_QWORD *)a3 = *(_QWORD *)(v8 + 160);
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(v8 + 168);
    }
  }
  else
  {
    v7 = -1073741275;
  }
  KeReleaseSpinLock(&InterfaceListLock, v6);
  return v7;
}
