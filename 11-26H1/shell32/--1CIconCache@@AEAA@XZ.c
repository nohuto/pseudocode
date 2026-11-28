/*
 * XREFs of ??1CIconCache@@AEAA@XZ @ 0x180318F20
 * Callers:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180030590 (-Release@CIconCache@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ @ 0x180318EAC (--1-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x180318F78 (--1CRecoveryTable@@QEAA@XZ.c)
 */

void __fastcall CIconCache::~CIconCache(CIconCache *this)
{
  *(_QWORD *)this = &CIconCache::`vftable';
  if ( *((_QWORD *)this + 7) )
    DestroyHashItemTable();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  CRecoveryTable::~CRecoveryTable((CIconCache *)((char *)this + 40));
  CLookupTable<CNonFileTable,LOOKUP_ENTRY>::~CLookupTable<CNonFileTable,LOOKUP_ENTRY>((struct _DSA **)this + 3);
  CLookupTable<CNonFileTable,LOOKUP_ENTRY>::~CLookupTable<CNonFileTable,LOOKUP_ENTRY>((struct _DSA **)this + 1);
}
