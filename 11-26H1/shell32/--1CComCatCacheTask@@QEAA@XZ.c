/*
 * XREFs of ??1CComCatCacheTask@@QEAA@XZ @ 0x18035ACAC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCComCatCacheTask@@@std@@EEAAXXZ @ 0x18035AE80 (-_Destroy@-$_Ref_count_obj2@VCComCatCacheTask@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CComCatCacheTask::~CComCatCacheTask(void **this)
{
  void *v2; // rcx

  CZeroInitNew::operator delete(this[1]);
  CZeroInitNew::operator delete(this[2]);
  v2 = this[4];
  if ( v2 )
    CloseHandle(v2);
}
