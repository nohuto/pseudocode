/*
 * XREFs of ??_GCFSNotifyHelper@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFSNotifyHelper@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFSNotifyHelper *__fastcall CFSNotifyHelper::`scalar deleting destructor'(CFSNotifyHelper *this, char a2)
{
  CFSNotifyHelper::~CFSNotifyHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return this;
}
