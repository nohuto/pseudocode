/*
 * XREFs of ?RemoveTokenQueueTableEntry@CTokenManager@@IEAAXPEAUTokenQueueTableEntry@1@@Z
 * Callers:
 *     ?DeleteAllTokenQueues@CTokenManager@@IEAAXXZ
 * Callees:
 *     ??_GCTokenQueue@@AEAAPEAXI@Z
 */

void __fastcall CTokenManager::RemoveTokenQueueTableEntry(
        CTokenManager *this,
        struct CTokenManager::TokenQueueTableEntry *a2)
{
  CTokenQueue *v4; // rcx

  v4 = (CTokenQueue *)*((_QWORD *)a2 + 1);
  if ( v4 )
  {
    CTokenQueue::`scalar deleting destructor'(v4);
  }
  RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 192), a2);
}
