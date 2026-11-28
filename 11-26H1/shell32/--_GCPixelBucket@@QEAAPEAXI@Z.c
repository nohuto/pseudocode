/*
 * XREFs of ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x1801981E4
 * Callers:
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1800E9AE4 (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 *     ??1CAutoColorImageData@@AEAA@XZ @ 0x180197EF0 (--1CAutoColorImageData@@AEAA@XZ.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180197F60 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPixelBucket *__fastcall CPixelBucket::`scalar deleting destructor'(CPixelBucket *this)
{
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
