/*
 * XREFs of HvlWakeVirtualProcessors
 * Callers:
 *     CcGetVirtualAddress
 *     ExpAcquireFastResourceExclusiveSlow
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KeWakeAddressAll
 *     KiWakeAddressAll
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memset_0
 */

__int64 __fastcall HvlWakeVirtualProcessors(__int64 a1)
{
  int v2; // eax
  unsigned __int16 v3; // bx
  _QWORD *v4; // rax
  bool v5; // cf
  int v6; // eax
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __m256i v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v13[21]; // [rsp+68h] [rbp-98h] BYREF

  memset(&v11, 0, 28);
  memset_0(&v12, 0, 0xB0uLL);
  if ( (HvlEnlightenments & 0x80u) == 0 || (unsigned __int64)((HvlpFlags >> 8) & 0xF) + 4 >= 0xE )
  {
    v4 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v11, 1, (__int64)&v12, 88LL);
    v5 = (v11.m256i_i8[0] & 2) != 0;
    *v4 = -1LL;
    v6 = HvlpAffinityToHvProcessorSet((struct _KAFFINITY_EX *)a1, v4 + 1, v5 ? 64 : 4072);
    if ( v6 == -1 )
    {
      HvlpReleaseHypercallPage((unsigned int *)&v11, v7);
      v8 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v11, 1, 0LL, 0LL);
      v6 = HvlpAffinityToHvProcessorSet((struct _KAFFINITY_EX *)a1, v8 + 1, 0xFE8u);
    }
    v3 = HvcallInitiateHypercall(((v6 << 14) + 114688) & 0x3FE0000 | 0x114u, v11.m256i_i64[3], 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v11, v9);
  }
  else
  {
    v12 = -1LL;
    v2 = HvlpAffinityToHvProcessorSet((struct _KAFFINITY_EX *)a1, v13, 0x58u);
    v3 = HvcallFastExtended(((v2 << 14) + 114688) & 0x3FE0000 | 0x10114LL, &v12, v2 + 24, 0LL, 0);
  }
  return HvlpHvToNtStatus(v3);
}
