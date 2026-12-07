/*
 * XREFs of ??_ECTitleBarInvoker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTitleBarInvoker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTitleBarInvoker *__fastcall CTitleBarInvoker::`vector deleting destructor'(CTitleBarInvoker *this, char a2)
{
  CTitleBarInvoker::~CTitleBarInvoker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x118);
  }
  return this;
}
