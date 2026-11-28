/*
 * XREFs of ?PopulateTileEvent@CFileSystemElement@@UEAAXPEAUTileEvent@@@Z @ 0x180366370
 * Callers:
 *     ?SetTileFocus@CFileSystemElement@@UEAAJXZ @ 0x180367260 (-SetTileFocus@CFileSystemElement@@UEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CFileSystemElement::PopulateTileEvent(CFileSystemElement *this, struct TileEvent *a2)
{
  __int64 v4; // rax

  memset_0(a2, 0, 0x50uLL);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)a2 + 6) = 0LL;
  *((_QWORD *)a2 + 5) = v4;
  Microsoft::WRL::ComPtr<IShellItem>::operator=<IShellItem2>((__int64 *)a2 + 7, *((_QWORD *)this + 44));
}
