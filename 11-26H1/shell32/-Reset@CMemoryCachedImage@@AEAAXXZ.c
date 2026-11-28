/*
 * XREFs of ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x1801B7480
 * Callers:
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18002C18C (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x1801B7460 (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x180236514 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180240840 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     ?v_Reset@CMemoryCachedImage@@UEAAXXZ @ 0x1802452C0 (-v_Reset@CMemoryCachedImage@@UEAAXXZ.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1804FF710 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x18002BE08 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x1801B74E0 (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
 */

void __fastcall CMemoryCachedImage::Reset(CMemoryCachedImage *this)
{
  *((_WORD *)this + 296) = 0;
  *(_QWORD *)((char *)this + 596) = 0LL;
  CMemoryCachedImage::ReleaseImageResources(this, 1);
  SafeRelease<CAutoColorImageData>((CAutoColorImageData **)this + 73);
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 604) = 0;
  *((_DWORD *)this + 140) = 0;
}
