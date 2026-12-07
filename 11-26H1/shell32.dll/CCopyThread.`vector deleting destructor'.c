/*
 * XREFs of ??_ECCopyThread@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCopyThread@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCopyThread *__fastcall CCopyThread::`vector deleting destructor'(CCopyThread *this, char a2)
{
  CCopyThread::~CCopyThread(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
