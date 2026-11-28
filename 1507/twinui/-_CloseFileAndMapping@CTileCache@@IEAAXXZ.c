/*
 * XREFs of ?_CloseFileAndMapping@CTileCache@@IEAAXXZ @ 0x180101320
 * Callers:
 *     ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034 (-_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z.c)
 *     ?_DeleteFile@CTileCache@@IEAAJXZ @ 0x1801011C0 (-_DeleteFile@CTileCache@@IEAAJXZ.c)
 *     ?_OpenFileAndMapping@CTileCache@@IEAAJXZ @ 0x180101AE4 (-_OpenFileAndMapping@CTileCache@@IEAAJXZ.c)
 *     ??1CTileCache@@MEAA@XZ @ 0x180318734 (--1CTileCache@@MEAA@XZ.c)
 * Callees:
 *     ?_CloseMapping@CTileCache@@IEAAXXZ @ 0x1801012B8 (-_CloseMapping@CTileCache@@IEAAXXZ.c)
 */

void __fastcall CTileCache::_CloseFileAndMapping(CTileCache *this)
{
  void *v2; // rcx

  CTileCache::_CloseMapping(this);
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 != (void *)-1LL )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 10) = -1LL;
  }
}
