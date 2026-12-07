/*
 * XREFs of UpdateKernelIdleDomains
 * Callers:
 *     DeregisterKernelIdleDomains
 *     RegisterKernelIdleDomains
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall UpdateKernelIdleDomains(__int64 a1)
{
  unsigned int v2; // ebp
  _DWORD *Pool2; // rax
  void *v4; // rdi
  int v5; // ebx
  unsigned int i; // esi
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rdx

  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 264 * v2 + 272, (ULONG)1919119952);
  v4 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 87;
    Pool2[1] = v2;
    KeInitializeAffinityEx2((__int64)(Pool2 + 2), 32LL);
    KeAddProcessorAffinityEx((__int64)v4 + 8, *(unsigned int *)(a1 + 56));
    for ( i = 0; i < v2; ++i )
    {
      v7 = 264LL * i;
      KeInitializeAffinityEx2((__int64)v4 + v7 + 272, 32LL);
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 88LL * i + 128);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 8);
        if ( v9 )
        {
          if ( *(_DWORD *)(v9 + 32) >= *(_DWORD *)(v9 + 44) )
          {
            KeCopyAffinityEx2((__int64)v4 + v7 + 272, v9 + 48);
          }
        }
      }
    }
    v5 = ((__int64 (__fastcall *)(void *))qword_140019648)(v4);
    if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x1Bu,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
        v5);
    }
    ExFreePoolWithTag(v4, (ULONG)0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
