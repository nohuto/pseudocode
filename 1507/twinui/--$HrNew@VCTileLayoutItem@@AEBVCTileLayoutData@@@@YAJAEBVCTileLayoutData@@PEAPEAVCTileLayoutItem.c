/*
 * XREFs of ??$HrNew@VCTileLayoutItem@@AEBVCTileLayoutData@@@@YAJAEBVCTileLayoutData@@PEAPEAVCTileLayoutItem@@@Z @ 0x180593094
 * Callers:
 *     _lambda_b557cc959e9c0ef85098a44330dc3a90_::operator() @ 0x180593544 (_lambda_b557cc959e9c0ef85098a44330dc3a90_--operator().c)
 *     ?AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180593790 (-AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall HrNew<CTileLayoutItem,CTileLayoutData const &>(__int64 a1, _QWORD *a2)
{
  _OWORD *v4; // rax

  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = *(_OWORD *)a1;
    v4[1] = *(_OWORD *)(a1 + 16);
    v4[2] = *(_OWORD *)(a1 + 32);
    v4[3] = *(unsigned __int64 *)(a1 + 48);
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
