/*
 * XREFs of ??1?$unique_ptr@VCDirectFlipInfo@@U?$default_delete@VCDirectFlipInfo@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callees:
 *     ??_GCDirectFlipInfo@@QEAAPEAXI@Z
 */

CDirectFlipInfo *__fastcall std::unique_ptr<CDirectFlipInfo>::~unique_ptr<CDirectFlipInfo>(CDirectFlipInfo **a1)
{
  CDirectFlipInfo *v1; // rcx
  CDirectFlipInfo *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CDirectFlipInfo::`scalar deleting destructor'(v1);
  }
  return result;
}
