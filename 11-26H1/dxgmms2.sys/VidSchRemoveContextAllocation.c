/*
 * XREFs of VidSchRemoveContextAllocation
 * Callers:
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKW4_DXGK_PAGESIZE@@5KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_CONTEXT_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall VidSchRemoveContextAllocation(_QWORD *a1)
{
  unsigned __int64 *v1; // rbx
  _QWORD *v3; // rcx
  void **v4; // rax
  unsigned __int64 *v5; // rcx

  if ( a1 )
  {
    v1 = (unsigned __int64 *)a1[2];
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v1, 0);
    v1[1] = (unsigned __int64)KeGetCurrentThread();
    v3 = (_QWORD *)*a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v4 = (void **)a1[1], *v4 != a1) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    v3[1] = v4;
    v5 = (unsigned __int64 *)a1[2];
    v5[1] = 0LL;
    ExReleasePushLockExclusiveEx(v5, 0);
    KeLeaveCriticalRegion();
    operator delete(a1);
  }
}
