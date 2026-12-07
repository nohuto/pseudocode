/*
 * XREFs of ?PbmmDestroyPhysicalAllocation@@YAXPEAUPBMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     ?DestroyPhysicalAllocation@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall PbmmDestroyPhysicalAllocation(struct PBMM_PHYSICAL_ALLOC ***a1)
{
  struct PBMM_PHYSICAL_ALLOC **v1; // rdx
  struct PBMM_PHYSICAL_ALLOC **v2; // rax

  v1 = *a1;
  if ( (*a1)[1] != (struct PBMM_PHYSICAL_ALLOC *)a1 || (v2 = a1[1], *v2 != (struct PBMM_PHYSICAL_ALLOC *)a1) )
  {
    __fastfail(3u);
  }
  *v2 = (struct PBMM_PHYSICAL_ALLOC *)v1;
  v1[1] = (struct PBMM_PHYSICAL_ALLOC *)v2;
  operator delete(a1);
}
