/*
 * XREFs of ??1CAutoColorImageData@@AEAA@XZ @ 0x180197EF0
 * Callers:
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1801ED9A8 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 * Callees:
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x1801981E4 (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 */

void __fastcall CAutoColorImageData::~CAutoColorImageData(CAutoColorImageData *this, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 i; // rdi
  CPixelBucket *v5; // rcx

  if ( *((_QWORD *)this + 1) )
  {
    v3 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
    {
      v5 = *(CPixelBucket **)(*((_QWORD *)this + 1) + 8 * i);
      if ( v5 )
        CPixelBucket::`scalar deleting destructor'(v5, a2);
    }
    LocalFree(*((HLOCAL *)this + 1));
  }
}
