/*
 * XREFs of ExpressProcessPortRegisters @ 0x1C00334A0
 * Callers:
 *     ExpressProcessNewPort @ 0x1C00345D0 (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0008400 (memset.c)
 */

__int64 __fastcall ExpressProcessPortRegisters(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // al
  unsigned int v4; // ecx
  int v5; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r14
  struct _KEVENT *v10; // rsi

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (void *)(a1 + 42), *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 8, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (void *)(a1 + 48), *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 4, 4u);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_BYTE *)(v2 + 1330);
  if ( (v3 & 8) != 0 )
    *(_DWORD *)(a1 + 48) ^= (*(_DWORD *)(a1 + 48) ^ v3) & 7;
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
  {
    PciReadDeviceConfig(v2, (void *)(a1 + 44), *(unsigned __int8 *)(v2 + 56) + 40, 2u);
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (void *)(a1 + 52),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 36,
      4u);
  }
  v4 = *(_DWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 96) ^= (*(_DWORD *)(a1 + 96) ^ (v4 >> 15)) & 1;
  if ( (v4 & 0x20) != 0 )
    *(_WORD *)(a1 + 42) |= 0x100u;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 1424LL) & 0x4000000) == 0 )
    *(_WORD *)(a1 + 42) &= ~0x800u;
  if ( *(_DWORD *)a1 <= 7u )
  {
    v5 = 163;
    if ( _bittest(&v5, *(_DWORD *)a1) )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x42696350u);
      v7 = PoolWithTag;
      if ( !PoolWithTag )
        return 3221225626LL;
      memset(PoolWithTag, 0, 0x28uLL);
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (char *)v7 + 12,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 12,
        4u);
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v7 + 1, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 16, 2u);
      if ( *(_DWORD *)a1 != 5 )
        *((_WORD *)v7 + 4) ^= (*((_WORD *)v7 + 4) ^ (8 * *(_WORD *)(*(_QWORD *)(a1 + 24) + 1354LL))) & 8;
      if ( !*(_DWORD *)a1 )
      {
        v8 = *(_QWORD *)(a1 + 8);
        if ( *(_WORD *)(v8 + 32) == 5140 && *(_WORD *)(v8 + 34) == 144 )
          *((_WORD *)v7 + 4) &= ~0x100u;
      }
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v7 + 2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 18, 2u);
      v9 = *(_QWORD *)(a1 + 32);
      v10 = **(struct _KEVENT ***)(v9 + 8);
      if ( ((*(_DWORD *)v9 - 4) & 0xFFFFFFFD) == 0 )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&v10[5], Executive, 0, 0, 0LL);
        *v7 = v9 + 1248;
        if ( !*(_QWORD *)(v9 + 1248) )
          *(_QWORD *)(v9 + 1248) = v7;
        KeSetEvent(v10 + 5, 0, 0);
        KeLeaveCriticalRegion();
      }
      *(_QWORD *)(a1 + 72) = v7;
    }
  }
  if ( (*(_BYTE *)(a1 + 41) & 1) != 0 )
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (void *)(a1 + 56),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 20,
      4u);
  return 0LL;
}
