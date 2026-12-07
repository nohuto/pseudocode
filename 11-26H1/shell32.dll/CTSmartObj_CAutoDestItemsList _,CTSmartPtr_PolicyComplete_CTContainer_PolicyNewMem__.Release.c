/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ??1CProperTreeHost@@EEAA@XZ
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??1CAutoDestItemsList@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CTSmartObj<CAutoDestItemsList *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CAutoDestItemsList **a1)
{
  CAutoDestItemsList *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CAutoDestItemsList::~CAutoDestItemsList(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x48);
  }
}
