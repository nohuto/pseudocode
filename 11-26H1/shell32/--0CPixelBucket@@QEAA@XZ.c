/*
 * XREFs of ??0CPixelBucket@@QEAA@XZ @ 0x1801C31C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CPixelBucket *__fastcall CPixelBucket::CPixelBucket(CPixelBucket *this)
{
  *((_BYTE *)this + 28) = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  return this;
}
