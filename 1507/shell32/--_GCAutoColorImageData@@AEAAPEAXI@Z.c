/*
 * XREFs of ??_GCAutoColorImageData@@AEAAPEAXI@Z @ 0x1804B73F8
 * Callers:
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804B9214 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x1804B74F0 (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 */

CAutoColorImageData *__fastcall CAutoColorImageData::`scalar deleting destructor'(
        CAutoColorImageData *this,
        unsigned int a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // rsi
  CPixelBucket *v6; // rcx

  if ( *((_QWORD *)this + 1) )
  {
    v3 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    if ( v3 )
    {
      v4 = 0LL;
      v5 = v3;
      do
      {
        v6 = *(CPixelBucket **)(v4 + *((_QWORD *)this + 1));
        if ( v6 )
          CPixelBucket::`scalar deleting destructor'(v6, a2);
        v4 += 8LL;
        --v5;
      }
      while ( v5 );
    }
    LocalFree(*((HLOCAL *)this + 1));
  }
  CZeroInitNew::operator delete(this);
  return this;
}
