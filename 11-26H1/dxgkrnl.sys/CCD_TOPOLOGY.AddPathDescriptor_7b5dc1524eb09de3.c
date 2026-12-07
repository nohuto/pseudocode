/*
 * XREFs of ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@II_N11W4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2W4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 * Callers:
 *     ?_AddPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEBU_LUID@@IIW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1_N22@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEAPEAU2@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 * Callees:
 *     ?ClearModalitySetId@CCD_TOPOLOGY@@QEBAXXZ
 */

__int64 __fastcall CCD_TOPOLOGY::AddPathDescriptor(
        __int64 a1,
        _QWORD *a2,
        int a3,
        int a4,
        char a5,
        char a6,
        char a7,
        int a8,
        int a9,
        int a10,
        __int64 **a11)
{
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 *v18; // r9
  __int64 v19; // rcx

  CCD_TOPOLOGY::ClearModalitySetId((void **)a1);
  v15 = *(_QWORD *)(a1 + 64);
  if ( !v15 )
  {
    return 3221225507LL;
  }
  v16 = *(unsigned __int16 *)(v15 + 20);
  if ( (unsigned __int16)v16 >= *(_WORD *)(v15 + 22) )
  {
    return 3221225507LL;
  }
  v17 = 296 * v16;
  v18 = (__int64 *)(296 * v16 + v15 + 56);
  *(_QWORD *)(v17 + v15 + 72) = *a2;
  *(_DWORD *)(v17 + v15 + 80) = a3;
  *(_DWORD *)(v17 + v15 + 84) = a4;
  *(_BYTE *)(v17 + v15 + 185) = (4 * a7) | (2 * a6) | a5;
  v19 = 0x8700000000000LL;
  *v18 = 0x8700000000000LL;
  *(_OWORD *)(v17 + v15 + 312) = 0LL;
  *(_OWORD *)(v17 + v15 + 328) = 0LL;
  *(_QWORD *)(v17 + v15 + 344) = 0LL;
  *(_DWORD *)(v17 + v15 + 312) = *(_DWORD *)(a1 + 88);
  if ( a8 != -2 && a9 != -2 )
  {
    v19 = 0x8F00000000000LL;
    *(_DWORD *)(v17 + v15 + 144) = a8;
    *v18 = 0x8F00000000000LL;
    *(_DWORD *)(v17 + v15 + 148) = a9;
  }
  *(_DWORD *)(v17 + v15 + 268) = a10;
  if ( a10 )
  {
    *v18 = v19 | 0x1000000000LL;
  }
  ++*(_WORD *)(*(_QWORD *)(a1 + 64) + 20LL);
  if ( a11 )
  {
    *a11 = v18;
  }
  return 0LL;
}
