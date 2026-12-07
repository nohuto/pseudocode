/*
 * XREFs of MiCreateKernelStackFromPrcbCache
 * Callers:
 *     MmCreateKernelStack
 * Callees:
 *     MiUpdateKernelShadowStackOwnerData
 */

__int64 __fastcall MiCreateKernelStackFromPrcbCache(__int64 a1)
{
  int v2; // r10d
  __int64 v3; // r8
  struct _KPRCB *CurrentPrcb; // r9
  __int64 v5; // rcx
  ULONG_PTR v6; // r9
  unsigned __int64 v7; // rbx

  if ( *(_DWORD *)(a1 + 56) == 5 )
  {
    v2 = 0;
    v3 = 34736LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 60) != 5 )
    {
      return 0LL;
    }
    v2 = 1;
    v3 = 34744LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0] != *(_DWORD *)(a1 + 48) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)((char *)&CurrentPrcb->MxCsr + v3) )
  {
    return 0LL;
  }
  v5 = _InterlockedExchange64((volatile __int64 *)((char *)CurrentPrcb + v3), 0LL);
  if ( !v5 )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 52) = *(_DWORD *)(a1 + 48);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 80) = v5;
    v7 = (v5 & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
    MiUpdateKernelShadowStackOwnerData(v7, a1);
  }
  else
  {
    v6 = *(_QWORD *)(v5 - 16);
    if ( v6 != (qword_140E34F60 ^ (v5 - 4080)) )
    {
      KeBugCheckEx(0x1Au, 0x3470uLL, v5 - 4080, v6, qword_140E34F60 ^ (v5 - 4080));
    }
    return (__int64)((((v5 - 4080) & 0xFFFFFFFFFFFFF000uLL) << 16) + 0x10000000) >> 16;
  }
  return v7;
}
