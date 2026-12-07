/*
 * XREFs of ?RecommitGpuVirtualAddresses@VIDMM_GLOBAL@@QEAAJ_K@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::RecommitGpuVirtualAddresses(VIDMM_GLOBAL *this, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  __int64 v5; // rdi
  VIDMM_GLOBAL *v6; // rdx
  CVirtualAddressAllocator ***v7; // r8
  CVirtualAddressAllocator ***v8; // rcx
  CVirtualAddressAllocator *i; // rbx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  CVirtualAddressAllocator *v14; // [rsp+50h] [rbp-10h] BYREF
  CVirtualAddressAllocator **v15; // [rsp+58h] [rbp-8h]
  struct VIDMM_ALLOC *v16; // [rsp+80h] [rbp+20h] BYREF

  v15 = &v14;
  v3 = (volatile signed __int32 *)((char *)this + 41232);
  v14 = (CVirtualAddressAllocator *)&v14;
  LODWORD(v5) = 0;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 5154);
  v6 = (VIDMM_GLOBAL *)*((_QWORD *)this + 5160);
  if ( v6 != (VIDMM_GLOBAL *)((char *)this + 41280) )
  {
    v7 = (CVirtualAddressAllocator ***)v15;
    do
    {
      v8 = (CVirtualAddressAllocator ***)*((_QWORD *)v6 - 2);
      if ( v8 && *((_QWORD *)v6 - 3) != *((_QWORD *)this + 5064) )
      {
        if ( *v7 != &v14 )
        {
          __fastfail(3u);
        }
        v8[1] = (CVirtualAddressAllocator **)v7;
        *v8 = &v14;
        *v7 = (CVirtualAddressAllocator **)v8;
        v7 = v8;
        v15 = (CVirtualAddressAllocator **)v8;
      }
      v6 = *(VIDMM_GLOBAL **)v6;
    }
    while ( v6 != (VIDMM_GLOBAL *)((char *)this + 41280) );
  }
  _InterlockedDecrement(v3 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v3, 0);
  KeLeaveCriticalRegion();
  for ( i = v14; i != (CVirtualAddressAllocator *)&v14; i = *(CVirtualAddressAllocator **)i )
  {
    v16 = 0LL;
    v10 = CVirtualAddressAllocator::RecommitVirtualAddressRanges((struct _KTHREAD **)i, a2, &v16);
    v5 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry2(1LL, a2, v10);
      WdLogGlobalForLineNumber = 10399;
      DxgkLogInternalTriageEvent(
        v11,
        0x40000LL,
        v12,
        (__int64)L"Failed to recommit virtual address ranges for the adapters: 0x%I64x. Status: 0x%I64x",
        a2,
        v5,
        0LL,
        0LL);
      return (unsigned int)v5;
    }
  }
  return (unsigned int)v5;
}
