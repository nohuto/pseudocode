/*
 * XREFs of ?Release@CFSTransferCache@@UEAAKXZ @ 0x180414350
 * Callers:
 *     ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B0C8 (-s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180411644 (--1SAclCache@CFSTransferCache@@QEAA@XZ.c)
 */

__int64 __fastcall CFSTransferCache::Release(CFSTransferCache *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CFSTransferCache::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 8));
    CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 40));
    CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 16));
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
