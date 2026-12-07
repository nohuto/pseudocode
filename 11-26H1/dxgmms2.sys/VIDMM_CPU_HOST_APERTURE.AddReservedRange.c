/*
 * XREFs of ?AddReservedRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEAPEAXPEAPEAU_MDL@@_K3@Z
 * Callers:
 *     ?VidMmEnsureUpdatePageTableChaData@@YAJPEAVVIDMM_CPU_HOST_APERTURE@@IPEAUVIDMM_UPDATEPAGETABLE_CHA_DATA@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAXPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@_K2@Z
 *     ?BuildMdlFromRange@VIDMM_CPU_HOST_APERTURE@@QEBAPEAU_MDL@@PEBUVIDMM_CPU_HOST_APERTURE_RANGE@@_K1PEAU2@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_CPU_HOST_APERTURE::AddReservedRange(
        void **this,
        struct VIDMM_CPU_HOST_APERTURE_RANGE **a2,
        void **a3,
        struct _MDL **a4,
        struct VIDMM_CPU_HOST_APERTURE_RANGE *a5,
        unsigned __int64 a6)
{
  __int64 v6; // rdi
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 result; // rax
  unsigned __int64 v13; // rdi
  PMDL v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rbp
  SIZE_T v25; // rax
  PVOID v26; // r12
  __int64 v27; // rcx
  __int64 v28; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v29; // rax

  v6 = a6;
  a5 = 0LL;
  v9 = VIDMM_CPU_HOST_APERTURE::AcquireRange((VIDMM_CPU_HOST_APERTURE *)this, 0LL, &a5, 4096LL, a6);
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(1LL, (__int64)this, v6);
    WdLogGlobalForLineNumber = 1001;
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"Failed to acquire CPU host aperture range: 0x%p 0x%I64x",
      (__int64)this,
      v6,
      0LL,
      0LL);
    return (unsigned int)v9;
  }
  v13 = (unsigned __int64)a5;
  v14 = VIDMM_CPU_HOST_APERTURE::BuildMdlFromRange(
          (VIDMM_CPU_HOST_APERTURE *)this,
          a5,
          0,
          (unsigned int)(*((_DWORD *)this[6] + 31) * *((_DWORD *)this[5] + *((unsigned int *)a5 + 8))),
          0LL);
  if ( !v14 )
  {
    WdLogSingleEntry1(
      1LL,
      (unsigned int)(*((_DWORD *)this[6] + 31) * *((_DWORD *)this[5] + *(unsigned int *)(v13 + 32))));
    v15 = (__int64)this[6];
    v16 = (unsigned int)(*(_DWORD *)(v15 + 124) * *((_DWORD *)this[5] + *(unsigned int *)(v13 + 32)));
    WdLogGlobalForLineNumber = 1013;
    DxgkLogInternalTriageEvent(v15, 0x40000LL, v17, (__int64)L"BuildMdlFromRange failed: 0x%I64x", v16, 0LL, 0LL, 0LL);
LABEL_16:
    VIDMM_CPU_HOST_APERTURE::ReleaseRange(
      (VIDMM_CPU_HOST_APERTURE *)this,
      (struct VIDMM_CPU_HOST_APERTURE_RANGE *)v13,
      v18);
    return 3221225495LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this[6] + 1) + 572LL) & 2) != 0 )
  {
    v20 = 0LL;
  }
  else
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v20 = (void *)(*((__int64 (__fastcall **)(PMDL, _QWORD, __int64))VirtualMemoryInterface + 5))(v14, 0LL, 2LL);
    if ( !v20 )
    {
      WdLogSingleEntry1(
        1LL,
        (unsigned int)(*((_DWORD *)this[6] + 31) * *((_DWORD *)this[5] + *(unsigned int *)(v13 + 32))));
      v21 = (__int64)this[6];
      v22 = (unsigned int)(*(_DWORD *)(v21 + 124) * *((_DWORD *)this[5] + *(unsigned int *)(v13 + 32)));
      WdLogGlobalForLineNumber = 1024;
      DxgkLogInternalTriageEvent(v21, 0x40000LL, v23, (__int64)L"MmMapIoSpaceEx failed: 0x%I64x", v22, 0LL, 0LL, 0LL);
LABEL_15:
      ExFreePoolWithTag(v14, 0);
      goto LABEL_16;
    }
  }
  v24 = *((unsigned int *)this[5] + *(unsigned int *)(v13 + 32));
  if ( *((_DWORD *)this + 16) < (unsigned int)v24 )
  {
    v25 = 8 * v24;
    if ( !is_mul_ok(v24, 8uLL) )
    {
      v25 = -1LL;
    }
    v26 = operator new[](v25, 0x36346956u, POOL_FLAG_PAGED);
    if ( !v26 )
    {
      WdLogSingleEntry1(1LL, (unsigned int)v24);
      WdLogGlobalForLineNumber = 1049;
      DxgkLogInternalTriageEvent(
        v27,
        0x40000LL,
        v28,
        (__int64)L"Failed to allocate _ReservedPages: 0x%I64x",
        (unsigned int)v24,
        0LL,
        0LL,
        0LL);
      if ( v20 )
      {
        v29 = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(void *, PMDL))v29 + 6))(v20, v14);
      }
      goto LABEL_15;
    }
    operator delete(this[7]);
    this[7] = v26;
    *((_DWORD *)this + 16) = v24;
  }
  *((_DWORD *)this + 21) += v24;
  *a2 = (struct VIDMM_CPU_HOST_APERTURE_RANGE *)v13;
  *a3 = v20;
  result = 0LL;
  *a4 = v14;
  return result;
}
