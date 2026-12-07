/*
 * XREFs of MiAddKernelStackToPrcbCache
 * Callers:
 *     MmDeleteKernelStack
 * Callees:
 *     MiKernelShadowStackIdealForCaching
 */

_BOOL8 __fastcall MiAddKernelStackToPrcbCache(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  __int64 v6; // r8
  struct _KPRCB *CurrentPrcb; // rdx
  __int64 v8; // rbx
  int v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 4) == 5 )
  {
    v6 = 34736LL;
  }
  else
  {
    v10 = 0;
    v11 = 0LL;
    MiKernelShadowStackIdealForCaching((_QWORD *)(a2 - 8 * a3 + 8), a2 + 8, &v11, &v10);
    v6 = 34744LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v6) || CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0] != v4 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 4) == 5 )
  {
    v8 = a2 << 25 >> 16;
    *(_QWORD *)(v8 + 4064) = qword_140E34F60 ^ v8;
    *(_DWORD *)(v8 + 4088) = 1;
    return !_InterlockedCompareExchange64((volatile signed __int64 *)((char *)CurrentPrcb + v6), v8 + 4080, 0LL);
  }
  return _InterlockedCompareExchange64((volatile signed __int64 *)((char *)CurrentPrcb + v6), *(_QWORD *)(a1 + 40), 0LL) == 0;
}
