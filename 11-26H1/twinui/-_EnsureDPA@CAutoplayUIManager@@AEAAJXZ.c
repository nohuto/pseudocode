/*
 * XREFs of ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1800F94B4
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1800A7C18 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1800F93AC (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18016A640 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800B14F0 (DPA_Create.c)
 */

__int64 __fastcall CAutoplayUIManager::_EnsureDPA(CAutoplayUIManager *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !hdpa )
  {
    hdpa = g_pfn_DPA_Create(4);
    if ( !hdpa )
      return (unsigned int)-2147024882;
  }
  return v1;
}
