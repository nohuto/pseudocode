/*
 * XREFs of ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x1804B74F0
 * Callers:
 *     ??_GCAutoColorImageData@@AEAAPEAXI@Z @ 0x1804B73F8 (--_GCAutoColorImageData@@AEAAPEAXI@Z.c)
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1804B7744 (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA630 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPixelBucket *__fastcall CPixelBucket::`scalar deleting destructor'(CPixelBucket *this)
{
  CZeroInitNew::operator delete(this);
  return this;
}
