/*
 * XREFs of ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x180331EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x18032ECC8 (--$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YA.c)
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x18033C398 (-_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpol.c)
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x18033C440 (-_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterp.c)
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x18033C4E4 (-_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolato.c)
 */

__int64 __fastcall COperationStatusService::GetInterpolators(
        __int64 a1,
        int a2,
        __int64 a3,
        struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet **a4)
{
  int v6; // edi
  struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v7; // rax
  COperationStatusService *v8; // rcx
  struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v9; // rbx
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int inited; // eax
  struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v15; // [rsp+20h] [rbp-38h] BYREF
  char v16[8]; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 296LL))(a3, v16);
  if ( v6 >= 0 )
  {
    v7 = (struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *)operator new(
                                                                           (DirectUI *)0x20,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    if ( v7 )
    {
      *(_QWORD *)v7 = 0LL;
      *((_QWORD *)v7 + 1) = 0LL;
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 3) = 0LL;
      v15 = v7;
    }
    else
    {
      v9 = 0LL;
      v15 = 0LL;
    }
    if ( !v9 )
      return (unsigned int)-2147024882;
    v6 = -2147467259;
    v10 = a2 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
            goto LABEL_18;
          goto LABEL_11;
        }
      }
      if ( !v16[0] )
      {
LABEL_11:
        inited = COperationStatusService::_InitInterpolatorsToOrFromInterrupt(v8, v9);
        goto LABEL_16;
      }
      inited = COperationStatusService::_InitInterpolatorsFirstTimeTileAnimation(v8, v9);
    }
    else
    {
      inited = COperationStatusService::_InitInterpolatorsClosingTileAnimation(v8, v9);
    }
LABEL_16:
    v6 = inited;
    if ( inited >= 0 )
    {
      *a4 = v9;
      return (unsigned int)v6;
    }
LABEL_18:
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimationInterpolatorSet>((_QWORD **)&v15);
  }
  return (unsigned int)v6;
}
