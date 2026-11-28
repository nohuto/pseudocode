/*
 * XREFs of ?_ShouldUseIconProvider@CFileSystemElement@@IEAA_NXZ @ 0x180368BFC
 * Callers:
 *     ?LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x180365710 (-LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 *     ?_SetSharedIconBackground@CFileSystemElement@@IEAAJXZ @ 0x180368A94 (-_SetSharedIconBackground@CFileSystemElement@@IEAAJXZ.c)
 * Callees:
 *     ?_GetImageKind@CFileSystemElement@@IEAA?AW4FSE_IMAGE_KIND@@XZ @ 0x180367DD0 (-_GetImageKind@CFileSystemElement@@IEAA-AW4FSE_IMAGE_KIND@@XZ.c)
 */

bool __fastcall CFileSystemElement::_ShouldUseIconProvider(CFileSystemElement *this)
{
  return (unsigned int)CFileSystemElement::_GetImageKind((__int64)this) == 3;
}
