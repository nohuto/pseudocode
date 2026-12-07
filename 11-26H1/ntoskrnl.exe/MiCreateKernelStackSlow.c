/*
 * XREFs of MiCreateKernelStackSlow
 * Callers:
 *     MmCreateKernelStack
 * Callees:
 *     KasanTrackAddressNoInline
 *     MiAllocateKernelStackPages
 *     MiReleasePtes
 *     MiReservePtes
 */

__int64 __fastcall MiCreateKernelStackSlow(__int64 a1)
{
  void *v1; // rbp
  __int64 v2; // rbx
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rsi

  v1 = &unk_140E34E60;
  v2 = *(_QWORD *)(a1 + 16) + *(unsigned int *)(a1 + 64);
  v4 = *(_DWORD *)(a1 + 16) + *(_DWORD *)(a1 + 64);
  v5 = &unk_140E34E60;
  if ( *(_DWORD *)(a1 + 56) != 5 )
  {
    v5 = &unk_140E34EC0;
  }
  v6 = MiReservePtes((__int64)v5, v4);
  v7 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v8 = v6;
  v9 = v6 << 25;
  if ( *(_DWORD *)(a1 + 56) != 5 )
  {
    goto LABEL_8;
  }
  if ( !byte_140FC9B48
    || (int)KasanTrackAddressNoInline(
              (__int64)(v9 + 0x10000000) >> 16,
              *(_QWORD *)(a1 + 16) << 12,
              *(_DWORD *)(a1 + 48) + 1) >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 5) == 1 )
    {
      v8 = v7 + 8 * ((unsigned __int64)(unsigned int)(KeKernelLargeStackSize - KeKernelLargeStackCommit) >> 12);
    }
LABEL_8:
    *(_QWORD *)(a1 + 16) = v2;
    *(_QWORD *)(a1 + 8) = v8 + 8;
    *(_BYTE *)(a1 + 36) = KeGetCurrentIrql();
    if ( (unsigned int)MiAllocateKernelStackPages(a1) )
    {
      return (__int64)(v9 + (v2 << 28)) >> 16;
    }
  }
  if ( *(_DWORD *)(a1 + 56) != 5 )
  {
    v1 = &unk_140E34EC0;
  }
  MiReleasePtes((__int64)v1, v7, v2);
  return 0LL;
}
