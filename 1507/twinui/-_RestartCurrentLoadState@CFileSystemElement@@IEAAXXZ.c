/*
 * XREFs of ?_RestartCurrentLoadState@CFileSystemElement@@IEAAXXZ @ 0x180368658
 * Callers:
 *     ?_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z @ 0x180368E00 (-_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z.c)
 * Callees:
 *     ?_GetImageKind@CFileSystemElement@@IEAA?AW4FSE_IMAGE_KIND@@XZ @ 0x180367DD0 (-_GetImageKind@CFileSystemElement@@IEAA-AW4FSE_IMAGE_KIND@@XZ.c)
 */

void __fastcall CFileSystemElement::_RestartCurrentLoadState(CFileSystemElement *this)
{
  int v1; // eax
  int ImageKind; // eax
  int v4; // edx

  v1 = *((_DWORD *)this + 208);
  if ( v1 == 5 )
  {
    *((_DWORD *)this + 208) = ((*((_BYTE *)this + 836) & 0x10) != 0) + 3;
  }
  else if ( v1 == 7 )
  {
    ImageKind = CFileSystemElement::_GetImageKind((__int64)this);
    v4 = 0;
    if ( ImageKind == 2 )
      v4 = 6;
    *((_DWORD *)this + 208) = v4;
  }
}
