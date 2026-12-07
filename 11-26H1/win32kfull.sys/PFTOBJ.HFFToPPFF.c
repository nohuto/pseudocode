/*
 * XREFs of ?HFFToPPFF@PFTOBJ@@QEAAPEAVPFF@@_K@Z
 * Callers:
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 * Callees:
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 */

struct PFF *__fastcall PFTOBJ::HFFToPPFF(PFTOBJ *this)
{
  unsigned int i; // r10d
  int v3; // r10d
  __int64 v4; // r11
  struct PFF *result; // rax
  struct PFF *v6; // [rsp+30h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(*(_QWORD *)this + 24LL); i = v3 + 1 )
  {
    PFT::PffBucket(*(_QWORD *)this, (PffIterator *)&v6, i);
    while ( 1 )
    {
      result = v6;
      if ( !v6 )
      {
        break;
      }
      if ( v4 == *((_QWORD *)v6 + 11) )
      {
        return result;
      }
      PffIterator::operator++((__int64 *)&v6);
    }
  }
  return 0LL;
}
