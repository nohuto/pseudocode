/*
 * XREFs of ?_CloseMapping@CTileCache@@IEAAXXZ @ 0x1801012B8
 * Callers:
 *     ?_CloseFileAndMapping@CTileCache@@IEAAXXZ @ 0x180101320 (-_CloseFileAndMapping@CTileCache@@IEAAXXZ.c)
 *     ?_CreateMapping@CTileCache@@IEAAJPEAXK@Z @ 0x180101678 (-_CreateMapping@CTileCache@@IEAAJPEAXK@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800FCAD0 (-RemoveAll@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 *     ?ProcessAccessTracking@CTileCache@@IEAAX_N@Z @ 0x1801024A0 (-ProcessAccessTracking@CTileCache@@IEAAX_N@Z.c)
 */

void __fastcall CTileCache::_CloseMapping(CTileCache *this)
{
  void *v2; // rcx
  const void *v3; // rcx
  void *v4; // rcx

  CTileCache::ProcessAccessTracking(this, 0);
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    operator delete[](v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 24);
  v3 = (const void *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    UnmapViewOfFile(v3);
    *((_QWORD *)this + 14) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 11) = 0LL;
  }
}
