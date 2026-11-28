/*
 * XREFs of ?QueryInterface@CRefCountedCriticalSection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805B8FE0
 * Callers:
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x1800AE700 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 *     ?QueryInterface@CRefCountedCriticalSection@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805B9060 (-QueryInterface@CRefCountedCriticalSection@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRefCountedCriticalSection::QueryInterface(
        CRefCountedCriticalSection *this,
        struct _GUID *a2,
        void **a3)
{
  HRESULT v6; // r9d
  __int64 v7; // rdx
  __int64 (__fastcall ***v8)(_QWORD, __int64, void **); // rcx

  v6 = QISearch(this, &`CRefCountedCriticalSection::QueryInterface'::`2'::qit, a2, a3);
  if ( v6 < 0 && _(&IID_IMarshal, a2) )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, __int64, void **))*((_QWORD *)this + 8);
    if ( v8 )
      return (unsigned int)(**v8)(v8, v7, a3);
  }
  return (unsigned int)v6;
}
