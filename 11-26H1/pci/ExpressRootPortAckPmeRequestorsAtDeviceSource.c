/*
 * XREFs of ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1400251B0
 * Callers:
 *     ExpressRootPortPmeEventWorker @ 0x140009674 (ExpressRootPortPmeEventWorker.c)
 *     PciBus_RootPortAttention @ 0x1400374F0 (PciBus_RootPortAttention.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciDevice_WakeTriggered @ 0x14000B6A0 (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall ExpressRootPortAckPmeRequestorsAtDeviceSource(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbp
  __int64 v7; // r14
  __int64 v8; // rsi
  int *v9; // r12
  __int64 v10; // rdi
  KIRQL v11; // bl
  char v13; // [rsp+80h] [rbp+18h]
  unsigned __int64 v14; // [rsp+88h] [rbp+20h]

  v3 = 0;
  v4 = a3;
  v5 = 0LL;
  v14 = a3;
  v7 = a2 + 16;
  while ( v5 < v4 )
  {
    v8 = *(_QWORD *)(v7 - 8);
    v9 = *(int **)v7;
    if ( *(_BYTE *)(v7 + 8) )
    {
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 1112) & 0x10000) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v8 + 1112), 0xFFFFFFFFFFFEFFFFuLL);
          PciBus_PowerDereference((volatile signed __int32 *)v8, 3);
        }
      }
      v3 = -1073741808;
    }
    else if ( *(_BYTE *)(v7 - 14) )
    {
      PciEtwLogWrite(0, 1, v9, (unsigned __int64)L"Device triggered PME", 21);
      PciDevice_WakeTriggered((__int64)v9, 0, 0);
    }
    else
    {
      v10 = *(_QWORD *)(v8 + 1112) & 0x10000LL;
      _InterlockedOr64((volatile signed __int64 *)(v8 + 1112), 0x10000uLL);
      v11 = KfRaiseIrql(2u);
      v13 = PciBus_PowerReference(v8, 3);
      KeLowerIrql(v11);
      if ( v10 )
        PciBus_PowerDereference((volatile signed __int32 *)v8, 3);
      if ( !v13 )
        return 259LL;
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 1112), 0xFFFFFFFFFFFEFFFFuLL);
      PciEtwLogWrite(0, 1, v9, (unsigned __int64)L"Device triggered PME", 21);
      PciDevice_WakeTriggered((__int64)v9, 0, 0);
      PciBus_PowerDereference((volatile signed __int32 *)v8, 3);
    }
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 3048));
    v4 = v14;
    ++v5;
    v7 += 32LL;
  }
  return v3;
}
