/*
 * XREFs of IppCreateCompartment @ 0x1C008D014
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C008A01C (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     IppInitializeIprLockedSet @ 0x1C008CF6C (IppInitializeIprLockedSet.c)
 *     IppInitializePathSet @ 0x1C008D258 (IppInitializePathSet.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x1C008D8B0 (IppInitializeEphemeralLoopbackAddressSet.c)
 *     IppInitializeMfeSet @ 0x1C008D930 (IppInitializeMfeSet.c)
 *     IppInitializeSpinLockedSet @ 0x1C008DAF0 (IppInitializeSpinLockedSet.c)
 *     IppInitializeCompartmentNeighborSet @ 0x1C008DB18 (IppInitializeCompartmentNeighborSet.c)
 *     IppInitializeLockedList @ 0x1C00A2C7C (IppInitializeLockedList.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_sD @ 0x1C0154078 (WPP_SF_sD.c)
 *     IppUninitializePathSet @ 0x1C015D448 (IppUninitializePathSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C0163C4C (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0169DEC (IppUninitializeMfeSet.c)
 */

_DWORD *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v5; // rdi
  int v6; // eax
  char v7; // cl
  _DWORD *v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // rdx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x6C0uLL, 0x70634C4Eu);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  memset(PoolWithTag, 0, 0x6C0uLL);
  v5[2] = 1835233353;
  IppInitializeLockedList(v5 + 32);
  v5[42] = 0;
  if ( (int)IppInitializeIprLockedSet((__int64)(v5 + 48), *(unsigned __int16 *)(a1 + 48)) < 0 )
  {
LABEL_24:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        (unsigned int)&WPP_3c3ef43f0f13247dca9b2d3cc63e1d5f_Traceguids,
        *(_QWORD *)(a1 + 8),
        a2);
    }
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  if ( (int)IppInitializeCompartmentNeighborSet((PKSPIN_LOCK)v5 + 72) < 0 )
  {
LABEL_23:
    IppUninitializeIprLockedSet(v5 + 48);
    goto LABEL_24;
  }
  v5[168] = 0;
  if ( (int)((__int64 (*)(void))IppInitializeSpinLockedSet)() < 0 )
  {
LABEL_22:
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 148));
    goto LABEL_23;
  }
  if ( (int)IppInitializePathSet(v5 + 192) < 0 )
  {
LABEL_21:
    v5[168] = 0;
    goto LABEL_22;
  }
  if ( (int)IppInitializePathSet(v5 + 304) < 0 )
  {
LABEL_20:
    IppUninitializePathSet(v5 + 192);
    goto LABEL_21;
  }
  if ( (int)IppInitializeSpinLockedSet(v5 + 170) < 0 || (int)IppInitializeMfeSet(v5 + 178) < 0 )
  {
LABEL_19:
    IppUninitializePathSet(v5 + 304);
    goto LABEL_20;
  }
  if ( (int)IppInitializeEphemeralLoopbackAddressSet(v5 + 416) < 0 )
  {
LABEL_18:
    IppUninitializeMfeSet(*((_QWORD *)v5 + 89));
    goto LABEL_19;
  }
  if ( (int)NetioInitializeWorkQueue(v5 + 12, IppInterfaceDelayedWorker, 0LL, IppDeviceObject) < 0 )
  {
    if ( !*((_QWORD *)v5 + 211) )
      ExFreePoolWithTag(*((PVOID *)v5 + 210), 0);
    goto LABEL_18;
  }
  *v5 = a2;
  v6 = *(_DWORD *)(a1 + 17472);
  v5[26] = 0;
  v5[25] = v6;
  *((_BYTE *)v5 + 40) = 64;
  v7 = 8 * (*(_BYTE *)(a1 + 17482) & 1 | 8);
  *((_BYTE *)v5 + 40) = v7;
  *((_BYTE *)v5 + 40) = v7 ^ (v7 ^ (16 * *(_BYTE *)(a1 + 17483))) & 0x10;
  LOBYTE(v6) = *(_BYTE *)(a1 + 17448);
  v5[3] = 0;
  v5[27] = 0;
  v5[28] = 0;
  *((_BYTE *)v5 + 96) = v6;
  v8 = v5 + 6;
  *((_QWORD *)v5 + 15) = a1;
  v5[4] = 2;
  v9 = (__int64 *)(*(_QWORD *)(a1 + 17920) + 16LL * (a2 & (unsigned int)(*(_DWORD *)(a1 + 17916) - 1)));
  v10 = *v9;
  *((_QWORD *)v5 + 3) = *v9;
  *((_QWORD *)v5 + 4) = v9;
  if ( *(__int64 **)(v10 + 8) != v9 )
    __fastfail(3u);
  *(_QWORD *)(v10 + 8) = v8;
  *v9 = (__int64)v8;
  ++*(_DWORD *)(a1 + 17912);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_3c3ef43f0f13247dca9b2d3cc63e1d5f_Traceguids,
      *(_QWORD *)(a1 + 8),
      a2);
  }
  return v5;
}
