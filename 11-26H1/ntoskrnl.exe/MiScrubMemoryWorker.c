/*
 * XREFs of MiScrubMemoryWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeSignalGate
 *     MiInitializeScrubPacket
 *     MiReleaseScrubPacket
 *     MiScrubNode
 *     MiScrubNodeHugeRanges
 */

__int64 __fastcall MiScrubMemoryWorker(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // esi
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v1 = *(_QWORD *)a1;
  v3 = MiInitializeScrubPacket(a1);
  if ( v3 >= 0 )
  {
    MiScrubNode(a1);
    MiScrubNodeHugeRanges(a1);
    MiReleaseScrubPacket(a1);
  }
  v4 = *(_QWORD *)(a1 + 184);
  *(_DWORD *)(a1 + 12) = v3;
  _InterlockedAdd64((volatile signed __int64 *)(v1 + 40), v4);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return KeSignalGate((_KGATE *)(v1 + 8), 1);
  }
  return result;
}
