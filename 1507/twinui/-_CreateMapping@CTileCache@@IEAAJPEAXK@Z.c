/*
 * XREFs of ?_CreateMapping@CTileCache@@IEAAJPEAXK@Z @ 0x180101678
 * Callers:
 *     ?_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z @ 0x1801015F4 (-_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_CloseMapping@CTileCache@@IEAAXXZ @ 0x1801012B8 (-_CloseMapping@CTileCache@@IEAAXXZ.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTileCache::_CreateMapping(CTileCache *this, HANDLE hFile, DWORD a3)
{
  signed int Error; // ebx
  HANDLE FileMappingW; // rbp
  unsigned int *v8; // rdi
  void *v9; // rax
  void *v10; // r14
  const void *v11; // rdx

  Error = 0;
  FileMappingW = CreateFileMappingW(hFile, 0LL, 4u, 0, a3, 0LL);
  if ( FileMappingW || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v8 = (unsigned int *)MapViewOfFile(FileMappingW, 6u, 0, 0, 0LL);
    if ( !v8 )
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      v9 = operator new[](v8[6], (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        Error = 0;
        memset_0(v9, 0, v8[6]);
        v11 = (const void *)*((_QWORD *)this + 7);
        if ( v11 )
          memcpy_0(v10, v11, *(unsigned int *)(*((_QWORD *)this + 14) + 24LL));
        CTileCache::_CloseMapping(this);
        *((_DWORD *)this + 24) = GetFileSize(hFile, 0LL);
        *((_QWORD *)this + 11) = FileMappingW;
        *((_QWORD *)this + 14) = v8;
        *((_QWORD *)this + 7) = v10;
        return (unsigned int)Error;
      }
      Error = -2147024882;
    }
    if ( v8 )
      UnmapViewOfFile(v8);
    if ( FileMappingW )
      CloseHandle(FileMappingW);
  }
  operator delete[](0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
    Template_qq(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_DiskFull_Info, a3, (unsigned int)Error);
  return (unsigned int)Error;
}
