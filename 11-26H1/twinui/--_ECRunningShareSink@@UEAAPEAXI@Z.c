/*
 * XREFs of ??_ECRunningShareSink@@UEAAPEAXI@Z @ 0x180305930
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRunningShareSink@@UEAA@XZ @ 0x1803056D8 (--1CRunningShareSink@@UEAA@XZ.c)
 */

CRunningShareSink *__fastcall CRunningShareSink::`vector deleting destructor'(CRunningShareSink *this, char a2)
{
  CRunningShareSink::~CRunningShareSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
