/*
 * XREFs of ViSetIoBuildRequestFlag
 * Callers:
 *     ViIovIoBuildAsynchronousFsdRequest_Exit
 *     ViIovIoBuildDeviceIoControlRequest_Exit
 *     ViIovIoBuildSynchronousFsdRequest_Exit
 * Callees:
 *     VfPacketFindAndLock
 *     VfPacketReleaseLock
 */

void __fastcall ViSetIoBuildRequestFlag(unsigned __int64 a1)
{
  volatile signed __int32 *v2; // rax
  __int64 v3; // rdx

  v2 = VfPacketFindAndLock(a1);
  if ( v2 )
  {
    *((_DWORD *)v2 + 14) |= 0x1000u;
    if ( (*(_BYTE *)(a1 + 16) & 0x70) == 0x70 )
    {
      v3 = *(_QWORD *)(a1 + 184);
      if ( (unsigned __int8)(*(_BYTE *)(v3 - 72) - 14) <= 1u )
      {
        *((_QWORD *)v2 + 25) = *(_QWORD *)(a1 + 24);
        *((_DWORD *)v2 + 52) = *(_DWORD *)(v3 - 64);
      }
    }
    VfPacketReleaseLock(v2);
  }
}
