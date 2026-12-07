/*
 * XREFs of ?MapTemporaryResource@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1PEBU_MDL@@@Z
 * Callers:
 *     ?BeginTemporaryResourceAccess@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAUVIDMM_TEMPORARY_RESOURCE_LEGACY@@@Z
 * Callees:
 *     ?MapApertureRange@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K11PEBU_MDL@@_N3@Z
 */

void __fastcall VIDMM_APERTURE_SEGMENT::MapTemporaryResource(
        struct _MDL **this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        struct _MDL *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // r15
  unsigned __int64 v11; // rbx
  unsigned __int64 i; // rbx
  unsigned __int64 v13; // [rsp+20h] [rbp-38h]
  unsigned __int64 v14; // [rsp+20h] [rbp-38h]

  if ( g_IsInternalReleaseOrDbg )
  {
    v9 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v9[3] = a2;
    v9[4] = a3;
    v9[5] = a4;
    WdLogGlobalForLineNumber = 1630;
  }
  v10 = a2 + 30;
  VIDMM_APERTURE_SEGMENT::MapApertureRange(
    (VIDMM_APERTURE_SEGMENT *)this,
    a2,
    a4 >> 12,
    ((unsigned __int64)a2[30] + a3) >> 12,
    v13,
    a5,
    1,
    (**((_DWORD **)*a2 + 49) & 0x800004) == 4);
  v11 = 0LL;
  if ( a3 )
  {
    do
    {
      VIDMM_APERTURE_SEGMENT::MapApertureRange(
        (VIDMM_APERTURE_SEGMENT *)this,
        a2,
        1LL,
        (v11 + *v10) >> 12,
        v14,
        this[38],
        1,
        0);
      v11 += 4096LL;
    }
    while ( v11 < a3 );
    v10 = a2 + 30;
  }
  for ( i = a4 + v11; i < (unsigned __int64)a2[2]; i += 4096LL )
  {
    VIDMM_APERTURE_SEGMENT::MapApertureRange(
      (VIDMM_APERTURE_SEGMENT *)this,
      a2,
      1LL,
      (i + *v10) >> 12,
      v14,
      this[38],
      1,
      0);
  }
}
