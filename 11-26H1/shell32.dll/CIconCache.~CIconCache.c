/*
 * XREFs of ??1CIconCache@@AEAA@XZ
 * Callers:
 *     ?Release@CIconCache@@UEAAKXZ
 * Callees:
 *     ??1?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ
 *     ??1CRecoveryTable@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CIconCache::~CIconCache(CIconCache *this)
{
  *(_QWORD *)this = &CIconCache::`vftable';
  if ( *((_QWORD *)this + 7) )
  {
    DestroyHashItemTable();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  CRecoveryTable::~CRecoveryTable((struct _DSA **)this + 5);
  CLookupTable<CNonFileTable,LOOKUP_ENTRY>::~CLookupTable<CNonFileTable,LOOKUP_ENTRY>((struct _DSA **)this + 3);
  CLookupTable<CNonFileTable,LOOKUP_ENTRY>::~CLookupTable<CNonFileTable,LOOKUP_ENTRY>((struct _DSA **)this + 1);
}
