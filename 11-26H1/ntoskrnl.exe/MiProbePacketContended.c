/*
 * XREFs of MiProbePacketContended
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 * Callees:
 *     KeShouldYieldProcessor
 *     MiPageTableLockIsContended
 */

_BOOL8 __fastcall MiProbePacketContended(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 *v2; // r11
  __int64 v3; // rcx
  __int64 *v4; // rcx
  _DWORD *MmInternal; // rax

  v1 = *(_QWORD *)(a1 + 40);
  v2 = (__int64 *)(a1 + 112);
  if ( v1 && (unsigned int)MiPageTableLockIsContended(*v2, v1) )
  {
    return 1LL;
  }
  v3 = *v2;
  if ( (*(_DWORD *)(*v2 + 184) & 0xFu) > 5 )
  {
    return KeShouldYieldProcessor() != 0;
  }
  v4 = (*(_DWORD *)(v3 + 184) & 0xF) == 1 ? &qword_140E37BC0 : (__int64 *)(v3 + 192);
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    LODWORD(MmInternal) = MmInternal[81];
  }
  return (*(_DWORD *)(((unsigned __int64)(unsigned int)MmInternal << 6) + *v4) & 0x40000000) != 0
      || KeShouldYieldProcessor() != 0;
}
