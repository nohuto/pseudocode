/*
 * XREFs of MiFaultInProbeAddress
 * Callers:
 *     MiLockPageLeafPageTable
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     memset_0
 *     MiDeliverPicoExceptionForProbedPage
 *     MiGetSystemRegionType
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiUnlockProbePacketWorkingSet
 *     MmAccessFault
 */

__int64 __fastcall MiFaultInProbeAddress(__int64 a1)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rax
  ULONG_PTR v5; // r14
  int v6; // esi
  int v7; // edi
  _KPROCESS *v8; // rcx
  _QWORD v10[2]; // [rsp+20h] [rbp-C8h] BYREF
  __int16 v11; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD *v12; // [rsp+38h] [rbp-B0h]
  __int64 v13; // [rsp+40h] [rbp-A8h]
  __int64 v14; // [rsp+48h] [rbp-A0h]
  __int64 v15; // [rsp+50h] [rbp-98h]
  int v16; // [rsp+58h] [rbp-90h]

  memset_0(&v11, 0, 0x78uLL);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = (unsigned __int64)*(unsigned int *)(a1 + 96) >> 1;
  v4 = *(_QWORD *)(a1 + 16) - (v2 & 0xFFFFFFFFFFFFF000uLL);
  v10[0] = v2 & 0xFFFFFFFFFFFFF000uLL;
  v10[1] = v4;
  v11 = 2;
  v12 = v10;
  v5 = 0LL;
  v13 = 1LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v6 = v3 & 3;
  if ( v6 )
  {
    if ( v6 != 3 )
    {
      v5 = 2LL;
      if ( (*(_BYTE *)(a1 + 104) & 0x1E) == 0xC && (unsigned int)MiGetSystemRegionType(v2) == 11 )
      {
        v5 = 0LL;
      }
    }
  }
  MiUnlockProbePacketWorkingSet(a1);
  v7 = MmAccessFault(v5, v2, 0, (ULONG_PTR)&v11 + 1);
  if ( v7 < 0 && (*(_DWORD *)(a1 + 104) & 0x1E) == 2 && *(_QWORD *)(*(_QWORD *)(a1 + 88) + 1600LL) )
  {
    v7 = MiDeliverPicoExceptionForProbedPage(v2, v6);
  }
  *(_DWORD *)(a1 + 104) &= ~1u;
  v8 = *(_KPROCESS **)(a1 + 112);
  if ( KeGetCurrentIrql() == 2 )
  {
    *(_BYTE *)(a1 + 72) = 17;
    MiLockWorkingSetSharedAtDpc((__int64)v8);
  }
  else
  {
    *(_BYTE *)(a1 + 72) = MiLockWorkingSetShared(v8);
  }
  return (unsigned int)v7;
}
