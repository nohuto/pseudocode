/*
 * XREFs of ??1CAutoColorImageData@@AEAA@XZ
 * Callers:
 *     ?Release@CAutoColorImageData@@QEAAIXZ
 * Callees:
 *     ??_GCPixelBucket@@QEAAPEAXI@Z
 */

void __fastcall CAutoColorImageData::~CAutoColorImageData(CAutoColorImageData *this)
{
  unsigned int v2; // ebx
  __int64 i; // rdi
  CPixelBucket *v4; // rcx

  if ( *((_QWORD *)this + 1) )
  {
    v2 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
    {
      v4 = *(CPixelBucket **)(*((_QWORD *)this + 1) + 8 * i);
      if ( v4 )
      {
        CPixelBucket::`scalar deleting destructor'(v4);
      }
    }
    LocalFree(*((HLOCAL *)this + 1));
  }
}
