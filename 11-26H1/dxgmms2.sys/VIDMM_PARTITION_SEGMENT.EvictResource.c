/*
 * XREFs of ?EvictResource@VIDMM_PARTITION_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MakeVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?UnmapAllocationFromIoMmu@VIDMM_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 */

char __fastcall VIDMM_PARTITION_SEGMENT::EvictResource(
        VIDMM_GLOBAL **this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        char a3,
        __int64 a4,
        bool a5,
        struct VIDMM_LOCAL_ALLOC *a6)
{
  struct VIDMM_GLOBAL_ALLOC *v6; // rbx
  VIDMM_GLOBAL **v7; // r14
  struct VIDMM_LOCAL_ALLOC *v11; // rbp
  char v12; // r12
  VIDMM_GLOBAL **v13; // rdi
  _MDL *v14; // rbx

  v6 = *a2;
  v7 = this + 1;
  VIDMM_GLOBAL::MakeVirtualAddressRangeNotResident(this[1], *a2, 0);
  v11 = a6;
  if ( !a6 )
  {
    v11 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)v6 + 6);
  }
  v12 = 0;
  if ( VIDMM_GLOBAL::DiscardOfferedAllocation(*v7, v6) )
  {
    v12 = 1;
    if ( *((_BYTE *)v6 + 47) )
    {
      *((_BYTE *)v6 + 46) = 0;
    }
    a3 = 0;
    v13 = this + 1;
  }
  else
  {
    v13 = v7;
  }
  VIDMM_PARTITION_SEGMENT::TransferToSystem(
    (VIDMM_PARTITION_SEGMENT *)this,
    (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2,
    a3,
    v11);
  *((_QWORD *)*v7 + 5040) -= (unsigned __int64)a2[2] >> 12;
  _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(**((_QWORD **)v6 + 44) + 48LL) + 112LL), -(__int64)a2[2]);
  if ( !v12 )
  {
    *((_DWORD *)v6 + 8) &= ~8u;
    *((_BYTE *)v6 + 47) = 0;
  }
  VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*v13, 0xFFFFFFFF);
  if ( *((_BYTE *)*v13 + 40098) )
  {
    VIDMM_SEGMENT::UnmapAllocationFromIoMmu((VIDMM_SEGMENT *)this, (void **)v6);
  }
  v14 = (_MDL *)a2[20];
  MmFreePagesFromMdl(v14);
  ExFreePoolWithTag(v14, 0);
  return 1;
}
