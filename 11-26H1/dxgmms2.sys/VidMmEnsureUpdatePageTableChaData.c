/*
 * XREFs of ?VidMmEnsureUpdatePageTableChaData@@YAJPEAVVIDMM_CPU_HOST_APERTURE@@IPEAUVIDMM_UPDATEPAGETABLE_CHA_DATA@@@Z
 * Callers:
 *     ?EnsureUpdatePageTableChaRange@VIDMM_MEMORY_SEGMENT@@UEAAJI@Z
 *     ReservePageTableResourcesFromSegment
 * Callees:
 *     ?AddReservedRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEAPEAXPEAPEAU_MDL@@_K3@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidMmEnsureUpdatePageTableChaData(
        void **a1,
        unsigned int a2,
        struct VIDMM_UPDATEPAGETABLE_CHA_DATA *a3)
{
  __int64 v3; // rsi
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  struct VIDMM_CPU_HOST_APERTURE_RANGE *v9; // [rsp+20h] [rbp-38h]

  if ( *(_QWORD *)a3 || !a1 )
  {
    return 0LL;
  }
  v3 = a2;
  v4 = VIDMM_CPU_HOST_APERTURE::AddReservedRange(
         a1,
         (struct VIDMM_CPU_HOST_APERTURE_RANGE **)a3,
         (void **)a3 + 1,
         (struct _MDL **)a3 + 2,
         v9,
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    WdLogSingleEntry2(1LL, (unsigned int)v3, v4);
    WdLogGlobalForLineNumber = 1251;
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"Failed to add a reserved range: 0x%I64x 0x%I64X",
      v3,
      v5,
      0LL,
      0LL);
  }
  return (unsigned int)v5;
}
