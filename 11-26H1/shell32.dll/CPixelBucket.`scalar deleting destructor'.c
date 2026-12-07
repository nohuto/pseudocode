/*
 * XREFs of ??_GCPixelBucket@@QEAAPEAXI@Z
 * Callers:
 *     ??1CAutoColorImageData@@AEAA@XZ
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPixelBucket *__fastcall CPixelBucket::`scalar deleting destructor'(CPixelBucket *this)
{
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
