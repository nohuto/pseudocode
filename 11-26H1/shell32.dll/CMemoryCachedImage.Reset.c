/*
 * XREFs of ?Reset@CMemoryCachedImage@@AEAAXXZ
 * Callers:
 *     ??1CMemoryCachedImage@@UEAA@XZ
 *     ??1CTranscodedImage@@UEAA@XZ
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?v_Reset@CMemoryCachedImage@@UEAAXXZ
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z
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
