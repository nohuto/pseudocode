/*
 * XREFs of ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x1803FFA8C
 * Callers:
 *     ??_ECTasksFolderCallback@@GCI@EAAPEAXI@Z @ 0x1803FFA40 (--_ECTasksFolderCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTasksFolderCallback@@EEAA@XZ @ 0x1803FF9C8 (--1CTasksFolderCallback@@EEAA@XZ.c)
 */

CTasksFolderCallback *__fastcall CTasksFolderCallback::`scalar deleting destructor'(
        CTasksFolderCallback *this,
        char a2)
{
  CTasksFolderCallback::~CTasksFolderCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
