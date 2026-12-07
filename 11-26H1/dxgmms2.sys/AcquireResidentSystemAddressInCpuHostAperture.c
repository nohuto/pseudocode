/*
 * XREFs of AcquireResidentSystemAddressInCpuHostAperture
 * Callers:
 *     AcquireResidentSystemAddress_0
 * Callees:
 *     ?AcquireRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAXPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@_K2@Z
 *     ?BuildMdlFromRange@VIDMM_CPU_HOST_APERTURE@@QEBAPEAU_MDL@@PEBUVIDMM_CPU_HOST_APERTURE_RANGE@@_K1PEAU2@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall AcquireResidentSystemAddressInCpuHostAperture(
        struct VIDMM_PHYSICAL_ALLOC *a1,
        unsigned __int64 a2,
        VIDMM_CPU_HOST_APERTURE *this,
        struct VIDMM_CPU_HOST_APERTURE_RANGE **a4,
        PMDL *a5,
        __int64 *a6)
{
  unsigned __int64 v6; // rax
  int v11; // eax
  struct VIDMM_CPU_HOST_APERTURE_RANGE *v12; // rbx
  int v13; // edi
  __int64 v14; // r8
  PMDL v15; // rbp
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v17; // rcx
  PMDL *v18; // rax
  PMDL *v20; // rax
  struct VIDMM_CPU_HOST_APERTURE_RANGE *v21; // [rsp+60h] [rbp+8h] BYREF

  v6 = *((_QWORD *)a1 + 2);
  v21 = 0LL;
  v11 = VIDMM_CPU_HOST_APERTURE::AcquireRange(this, 0LL, &v21, a2, v6);
  v12 = v21;
  v13 = v11;
  if ( v11 >= 0 )
  {
    v13 = VIDMM_CPU_HOST_APERTURE::MapRange(this, v21, a1, a2, *((_QWORD *)a1 + 2), 0);
    if ( v13 >= 0 )
    {
      v15 = VIDMM_CPU_HOST_APERTURE::BuildMdlFromRange(this, v12, a2, *((_QWORD *)a1 + 2), 0LL);
      if ( v15 )
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v17 = (*((__int64 (__fastcall **)(PMDL, _QWORD, __int64))VirtualMemoryInterface + 5))(v15, 0LL, 2LL);
        if ( v17 )
        {
          v20 = a5;
          *a4 = v12;
          *v20 = v15;
          *a6 = v17;
          return 0LL;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1259;
        v13 = -1073741801;
        ExFreePoolWithTag(v15, 0);
      }
      else
      {
        WdLogSingleEntry1(3LL, (__int64)a1);
        WdLogGlobalForLineNumber = 1239;
        v13 = -1073741801;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      WdLogGlobalForLineNumber = 1225;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)a1);
    WdLogGlobalForLineNumber = 1213;
  }
  if ( v12 )
  {
    if ( *((_DWORD *)v12 + 9) != -1 )
    {
      VIDMM_CPU_HOST_APERTURE::UnmapRange(this, (struct VIDMM_CPU_HOST_APERTURE_RANGE ***)v12);
    }
    VIDMM_CPU_HOST_APERTURE::ReleaseRange(this, v12, v14);
  }
  v18 = a5;
  *a4 = 0LL;
  *v18 = 0LL;
  *a6 = 0LL;
  return (unsigned int)v13;
}
