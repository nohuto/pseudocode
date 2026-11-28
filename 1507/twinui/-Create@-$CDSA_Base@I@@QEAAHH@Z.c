/*
 * XREFs of ?Create@?$CDSA_Base@I@@QEAAHH@Z @ 0x180598248
 * Callers:
 *     ?AddItem@CPagedFileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180598070 (-AddItem@CPagedFileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 *     ?Initialize@CPagedFileLayout@@QEAAJXZ @ 0x180598DA8 (-Initialize@CPagedFileLayout@@QEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800EA640 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<unsigned int>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(4, 10);
  *a1 = v2;
  return v2 != 0LL;
}
