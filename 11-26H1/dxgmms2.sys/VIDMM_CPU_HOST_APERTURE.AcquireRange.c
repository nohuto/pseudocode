/*
 * XREFs of ?AcquireRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAXPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@_K2@Z
 * Callers:
 *     ?AddReservedRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEAPEAXPEAPEAU_MDL@@_K3@Z
 *     ?ReserveResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     AcquireResidentSystemAddressInCpuHostAperture
 *     MapInCpuHostAperture
 *     MapInCpuHostAperture_New
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateCpuHostApertureRange
 *     McTemplateK0ppqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_CPU_HOST_APERTURE::AcquireRange(
        VIDMM_CPU_HOST_APERTURE *this,
        void *a2,
        struct VIDMM_CPU_HOST_APERTURE_RANGE **a3,
        __int64 a4,
        unsigned __int64 a5)
{
  struct VIDMM_CPU_HOST_APERTURE_RANGE **v6; // r14
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rdi
  unsigned int v10; // ecx
  unsigned int *v11; // rdx
  _QWORD *CpuHostApertureRange; // rsi
  __int64 v14; // r8
  _QWORD *v15; // rcx
  char v16; // bp
  __int64 v17; // r12
  VIDMM_CPU_HOST_APERTURE *v18; // r14
  VIDMM_CPU_HOST_APERTURE *v19; // r8
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // [rsp+28h] [rbp-40h]

  v6 = a3;
  v8 = *(unsigned int *)(*((_QWORD *)this + 6) + 124LL);
  v9 = (~(unsigned __int64)(unsigned int)(v8 - 1) & (a5
                                                   + a4
                                                   + (unsigned int)(v8 - 1)
                                                   - (a4 & ~(unsigned __int64)(unsigned int)(v8 - 1))))
     / v8;
  if ( !(_DWORD)v9 && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  v10 = *((_DWORD *)this + 18);
  if ( v10 < (unsigned int)v9 )
  {
    v11 = (unsigned int *)*((_QWORD *)this + 2);
    if ( v11 == (unsigned int *)((char *)this + 16) )
    {
LABEL_8:
      WdLogSingleEntry3(4LL, (unsigned int)v9, v10, v8);
      WdLogGlobalForLineNumber = 545;
      return 3221225495LL;
    }
    while ( 1 )
    {
      v10 += *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * v11[8]);
      if ( v10 >= (unsigned int)v9 )
      {
        break;
      }
      v11 = *(unsigned int **)v11;
      if ( v11 == (unsigned int *)((char *)this + 16) )
      {
        goto LABEL_8;
      }
    }
  }
  CpuHostApertureRange = AllocateCpuHostApertureRange(v9);
  if ( !CpuHostApertureRange )
  {
    return 3221225495LL;
  }
  v15 = (_QWORD *)*((_QWORD *)this + 6);
  v16 = *(_BYTE *)(*v15 + 6987LL) & 1;
  if ( v16 || *((_DWORD *)this + 18) < (unsigned int)v9 )
  {
    v17 = v15[1];
    v18 = (VIDMM_CPU_HOST_APERTURE *)*((_QWORD *)this + 2);
    while ( v18 != (VIDMM_CPU_HOST_APERTURE *)((char *)this + 16) )
    {
      v19 = v18;
      v18 = *(VIDMM_CPU_HOST_APERTURE **)v18;
      (*(void (__fastcall **)(__int64, VIDMM_CPU_HOST_APERTURE *, VIDMM_CPU_HOST_APERTURE *))(*(_QWORD *)v17 + 304LL))(
        v17,
        this,
        v19);
      if ( !v16 && *((_DWORD *)this + 18) >= (unsigned int)v9 )
      {
        break;
      }
    }
    v6 = a3;
  }
  v20 = *((unsigned int *)this + 19);
  v21 = v9 - 1;
  *((_DWORD *)CpuHostApertureRange + 7) = v20;
  if ( (_DWORD)v9 != 1 )
  {
    do
    {
      v20 = *(unsigned int *)(*((_QWORD *)this + 5) + 4 * v20);
      --v21;
    }
    while ( v21 );
  }
  *((_DWORD *)CpuHostApertureRange + 8) = v20;
  v22 = *((_QWORD *)this + 5);
  *((_DWORD *)this + 19) = *(_DWORD *)(v22 + 4 * v20);
  *(_DWORD *)(v22 + 4LL * (unsigned int)v20) = v9;
  *((_DWORD *)this + 18) -= v9;
  CpuHostApertureRange[2] = a2;
  *v6 = (struct VIDMM_CPU_HOST_APERTURE_RANGE *)CpuHostApertureRange;
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    LODWORD(v23) = 0;
    McTemplateK0ppqq_EtwWriteTransfer(v22, &EventCpuHostApertureAcquireRange, v14, **((_QWORD **)this + 6), a2, v23, v9);
  }
  return 0LL;
}
