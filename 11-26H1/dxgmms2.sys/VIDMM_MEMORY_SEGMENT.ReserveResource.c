/*
 * XREFs of ?ReserveResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAXPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@_K2@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::ReserveResource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        int a6,
        unsigned __int64 a7)
{
  __int64 v7; // rbp
  __int64 result; // rax
  int v11; // esi
  VIDMM_CPU_HOST_APERTURE *v12; // rcx
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  void (__fastcall *v17)(__int64, __int64, __int64, __int64, _QWORD, _QWORD); // rax

  v7 = *(_QWORD *)a2;
  if ( !*(_BYTE *)(*(_QWORD *)a2 + 44LL) || (*(_DWORD *)(a1 + 64) & 4) != 0 || *(_QWORD *)(a1 + 520) )
  {
    v11 = VIDMM_SEGMENT::ReserveResource(a1, (__int64 *)a2, a3, a4, a5, a6, a7);
    if ( v11 >= 0 )
    {
      if ( *(_BYTE *)(v7 + 44) )
      {
        v12 = *(VIDMM_CPU_HOST_APERTURE **)(a1 + 520);
        if ( v12 )
        {
          v13 = VIDMM_CPU_HOST_APERTURE::AcquireRange(
                  v12,
                  (void *)a2,
                  (struct VIDMM_CPU_HOST_APERTURE_RANGE **)(a2 + 176),
                  *(_QWORD *)(a2 + 128),
                  *(_QWORD *)(a2 + 16));
          v11 = v13;
          if ( v13 < 0 )
          {
            WdLogSingleEntry2(3LL, a1, v13);
            v14 = *(_QWORD *)a1;
            v15 = *(_QWORD *)(a2 + 16);
            v16 = *(_QWORD *)(a2 + 120);
            WdLogGlobalForLineNumber = 715;
            v17 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD, _QWORD))(v14 + 24);
            if ( g_Feature_IntelligentCarveout )
            {
              v17(a1, a2, v16, v15, 0LL, **(_QWORD **)(v7 + 352));
            }
            else
            {
              v17(a1, a2, v16, v15, **(_QWORD **)(v7 + 344), 0LL);
            }
            *(_QWORD *)(a2 + 136) = 0LL;
            *(_QWORD *)(a2 + 120) = 0LL;
          }
        }
      }
    }
    return (unsigned int)v11;
  }
  else
  {
    WdLogSingleEntry1(3LL, a1);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 673;
  }
  return result;
}
