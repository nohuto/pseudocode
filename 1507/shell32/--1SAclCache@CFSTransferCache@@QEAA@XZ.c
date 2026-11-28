/*
 * XREFs of ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180411644
 * Callers:
 *     ?Release@CFSTransferCache@@UEAAKXZ @ 0x180414350 (-Release@CFSTransferCache@@UEAAKXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800BB724 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

void __fastcall CFSTransferCache::SAclCache::~SAclCache(CFSTransferCache::SAclCache *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  CoTaskMemFree(*(LPVOID *)this);
}
