/*
 * XREFs of ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x180532930
 * Callers:
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805327D0 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CProviderTypeAheadResult@@QEAA@XZ @ 0x1805327A0 (--1CProviderTypeAheadResult@@QEAA@XZ.c)
 */

__int64 __fastcall CProviderTypeAheadResult::Release(CProviderTypeAheadResult *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CProviderTypeAheadResult::~CProviderTypeAheadResult(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
