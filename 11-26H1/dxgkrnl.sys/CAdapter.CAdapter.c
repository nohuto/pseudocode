/*
 * XREFs of ??0CAdapter@@IEAA@I@Z
 * Callers:
 *     ?PopulateFromInfo@CAdapterCollection@@QEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     <none>
 */

CAdapter *__fastcall CAdapter::CAdapter(CAdapter *this, int a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rdx

  *(_QWORD *)this = &CAdapter::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 24) = a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 6) = -1LL;
  *((_DWORD *)this + 48) = 1;
  v3 = (__int64)this + 16;
  v4 = (_QWORD *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  if ( !this )
  {
    v3 = 8LL;
  }
  *v4 = v4;
  *(_QWORD *)v3 = v4;
  *((_QWORD *)this + 14) = (char *)this + 104;
  *((_QWORD *)this + 13) = (char *)this + 104;
  RtlInitializeGenericTable(
    (PRTL_GENERIC_TABLE)((char *)this + 120),
    CAdapter::SwapchainSyncContext::Compare,
    CAdapter::SwapchainSyncContext::Allocate,
    (PRTL_GENERIC_FREE_ROUTINE)CTokenManager::TokenQueueTableEntry::Free,
    0LL);
  return this;
}
