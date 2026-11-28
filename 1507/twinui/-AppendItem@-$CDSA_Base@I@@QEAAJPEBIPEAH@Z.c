/*
 * XREFs of ?AppendItem@?$CDSA_Base@I@@QEAAJPEBIPEAH@Z @ 0x180598130
 * Callers:
 *     ?AddItem@CPagedFileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180598070 (-AddItem@CPagedFileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800E5700 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<unsigned int>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
