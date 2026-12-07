/*
 * XREFs of ??1CComCatCacheTask@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCComCatCacheTask@@@std@@EEAAXXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall CComCatCacheTask::~CComCatCacheTask(void **this)
{
  void *v2; // rcx

  CZeroInitNew::operator delete(this[1]);
  CZeroInitNew::operator delete(this[2]);
  v2 = this[4];
  if ( v2 )
  {
    CloseHandle(v2);
  }
}
