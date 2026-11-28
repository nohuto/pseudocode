/*
 * XREFs of ExpressProcessPortRegisters @ 0x1400AA2C8
 * Callers:
 *     ExpressProcessNewPort @ 0x14007F538 (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     ExpressPortProcessLinkSpeeds @ 0x140033468 (ExpressPortProcessLinkSpeeds.c)
 */

__int64 __fastcall ExpressProcessPortRegisters(__int64 a1)
{
  _WORD *v2; // rdi
  int *v3; // rsi
  __int64 v4; // r10
  unsigned __int8 v5; // cl
  _WORD *v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 Pool2; // rax
  __int64 v10; // rdi
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rbp
  __int64 *v15; // rdx
  __int64 i; // rcx
  __int64 v17; // r8
  __int64 v18; // rax

  v2 = (_WORD *)(a1 + 42);
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(a1 + 42),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 8,
    2u);
  v3 = (int *)(a1 + 48);
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(a1 + 48),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 4,
    4u);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_BYTE *)(v4 + 1554);
  if ( (v5 & 8) != 0 )
    *v3 ^= ((unsigned __int8)*v3 ^ v5) & 7;
  v6 = (_WORD *)(a1 + 42);
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
  {
    PciReadDeviceConfig(v4, (unsigned __int8 *)(a1 + 46), *(unsigned __int8 *)(v4 + 64) + 40, 2u);
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 52),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 36,
      4u);
    v4 = *(_QWORD *)(a1 + 8);
    v6 = (_WORD *)(a1 + 42);
  }
  v7 = *v3;
  *(_DWORD *)(a1 + 96) ^= ((unsigned __int8)*(_DWORD *)(a1 + 96) ^ (unsigned __int8)((unsigned int)*v3 >> 15)) & 1;
  if ( (v7 & 0x20) != 0 )
    *v2 |= 0x100u;
  if ( (*(_DWORD *)(v4 + 1712) & 0x4000000) == 0 )
    *v6 &= ~0x800u;
  v8 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 || ((v8 - 1) & 0xFFFFFFF9) == 0 && v8 != 3 )
  {
    Pool2 = ExAllocatePool2(64LL, 72LL, 1114202960LL);
    v10 = Pool2;
    if ( !Pool2 )
      return 3221225626LL;
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(Pool2 + 12),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 12,
      4u);
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(v10 + 8),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 16,
      2u);
    KeInitializeSpinLock((PKSPIN_LOCK)(v10 + 24));
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    {
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)(v10 + 20),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 44,
        4u);
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)(v10 + 18),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 48,
        2u);
    }
    *(_DWORD *)(v10 + 64) = 6;
    *(_DWORD *)(v10 + 68) = 6;
    if ( *(_DWORD *)a1 != 5 )
      *(_WORD *)(v10 + 8) ^= ((unsigned __int8)*(_WORD *)(v10 + 8) ^ (unsigned __int8)(8
                                                                                     * *(_WORD *)(*(_QWORD *)(a1 + 24)
                                                                                                + 2930LL))) & 8;
    if ( !*(_DWORD *)a1 )
    {
      v12 = *(_QWORD *)(a1 + 8);
      if ( *(_WORD *)(v12 + 40) == 5140 && *(_WORD *)(v12 + 42) == 144 )
        *(_WORD *)(v10 + 8) &= ~0x100u;
    }
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(v10 + 16),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 18,
      2u);
    v13 = *(_QWORD *)(a1 + 32);
    v14 = **(_QWORD **)(v13 + 8);
    if ( *(_DWORD *)v13 == 4 || *(_DWORD *)v13 == 6 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(v14 + 200), Executive, 0, 0, 0LL);
      v15 = (__int64 *)(v13 + 2496);
      *(_QWORD *)v10 = v13 + 2496;
      if ( *(_QWORD *)(v13 + 2496) )
      {
        for ( i = *(_QWORD *)(v14 + 184); i; i = *(_QWORD *)(i + 152) )
        {
          v17 = *(_QWORD *)(a1 + 8);
          if ( *(_DWORD *)(i + 32) == *(_DWORD *)(v17 + 32) && *(_DWORD *)(i + 36) == *(_DWORD *)(v17 + 36) )
          {
            v18 = *(_QWORD *)(i + 216);
            if ( v18 )
            {
              if ( *v15 == *(_QWORD *)(v18 + 72) )
              {
                *(_QWORD *)(v13 + 2496) = v10;
                break;
              }
            }
          }
        }
      }
      else
      {
        *v15 = v10;
      }
      KeSetEvent((PRKEVENT)(v14 + 200), 0, 0);
      KeLeaveCriticalRegion();
    }
    *(_QWORD *)(a1 + 72) = v10;
    ExpressPortProcessLinkSpeeds(a1);
  }
  if ( _bittest16((const signed __int16 *)(a1 + 40), 8u) )
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 56),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 20,
      4u);
  return 0LL;
}
