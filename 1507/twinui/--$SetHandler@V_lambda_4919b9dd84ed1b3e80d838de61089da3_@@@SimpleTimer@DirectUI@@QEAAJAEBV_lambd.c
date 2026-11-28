/*
 * XREFs of ??$SetHandler@V_lambda_4919b9dd84ed1b3e80d838de61089da3_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_4919b9dd84ed1b3e80d838de61089da3_@@@Z @ 0x1802F21EC
 * Callers:
 *     ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0 (-StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV-$CSimpleHash.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_4919b9dd84ed1b3e80d838de61089da3_>(__int64 a1, __int64 a2)
{
  char *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_QWORD *)v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_4919b9dd84ed1b3e80d838de61089da3_>::`vftable';
    *(_OWORD *)(v4 + 8) = *(_OWORD *)a2;
    *((_QWORD *)v4 + 3) = *(_QWORD *)(a2 + 16);
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
