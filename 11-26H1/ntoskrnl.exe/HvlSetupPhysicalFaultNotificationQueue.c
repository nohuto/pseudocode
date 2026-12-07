/*
 * XREFs of HvlSetupPhysicalFaultNotificationQueue
 * Callers:
 *     KiEpfInitialize
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAllocateOverlayPages
 *     HvlpReleaseHypercallPage
 *     memset_0
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlSetupPhysicalFaultNotificationQueue(_QWORD *a1, _DWORD *a2)
{
  PVOID OverlayPages; // rax
  void *v5; // r14
  __int64 result; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  _QWORD *v8; // rdi
  int *v9; // rax
  __int64 v10; // r8
  int *v11; // rsi
  __int64 v12; // rdx
  __int16 v13; // ax
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rdx
  __m256i v17; // [rsp+20h] [rbp-40h] BYREF
  __m256i v18; // [rsp+40h] [rbp-20h] BYREF

  memset(&v18, 0, 28);
  memset(&v17, 0, 28);
  OverlayPages = HvlpAllocateOverlayPages();
  v5 = OverlayPages;
  if ( !OverlayPages )
  {
    return 3221225626LL;
  }
  memset_0(OverlayPages, 0, 0x1000uLL);
  PhysicalAddress = MmGetPhysicalAddress(v5);
  v8 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v18, 1, 0LL, 24LL, *(_OWORD *)v17.m256i_i8, v17.m256i_i64[2]);
  v9 = (int *)HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v17, 2, 0LL, 8LL);
  v10 = v17.m256i_i64[3];
  v11 = v9;
  *v8 = 1LL;
  v8[2] = 1LL;
  v12 = v18.m256i_i64[3];
  v8[1] = PhysicalAddress.QuadPart / 4096;
  v13 = HvcallInitiateHypercall(32772LL, v12, v10);
  v14 = *v11;
  LOWORD(PhysicalAddress.LowPart) = v13;
  HvlpReleaseHypercallPage((unsigned int *)&v17, v15);
  HvlpReleaseHypercallPage((unsigned int *)&v18, v16);
  result = 0LL;
  if ( LOWORD(PhysicalAddress.LowPart) )
  {
    MmFreeContiguousMemory(v5);
    return 3221225473LL;
  }
  else
  {
    *a2 = v14 << 12;
    *a1 = v5;
  }
  return result;
}
