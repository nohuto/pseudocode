/*
 * XREFs of ?QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019EB40
 * Callers:
 *     CBrowserProgressAggregator_CreateInstance @ 0x1801E7240 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046CF00 (-QueryInterface@CBrowserProgressAggregator@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowserProgressAggregator::QueryInterface(
        CBrowserProgressAggregator *this,
        struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // r9d
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, __int64, void **); // rcx

  v6 = QISearch(this, &stru_1805F30E8, a2, a3);
  if ( v6 < 0 && _(&IID_IMarshal, a2) )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, __int64, void **))*((_QWORD *)this + 8);
    if ( v9 )
      return (unsigned int)(**v9)(v9, v8, a3);
  }
  return (unsigned int)v6;
}
