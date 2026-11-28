/*
 * XREFs of ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18033927C
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18033C344 (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18032EC78 (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 */

__int64 __fastcall COperationStatusService::_CreateLinearInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  struct Interpolators::CTileAnimationInterpolator *v5; // rax
  struct Interpolators::CTileAnimationInterpolator *v6; // rdi
  int v7; // ebx
  COperationStatusService *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = this;
  *a4 = 0LL;
  v5 = (struct Interpolators::CTileAnimationInterpolator *)operator new(
                                                             (DirectUI *)0x28,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &Interpolators::CLinearInterpolator::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(struct Interpolators::CTileAnimationInterpolator *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v7 >= 0 )
    {
      *a4 = v6;
      return (unsigned int)v7;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(&v9);
  return (unsigned int)v7;
}
