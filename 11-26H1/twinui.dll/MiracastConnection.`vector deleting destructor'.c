/*
 * XREFs of ??_EMiracastConnection@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastConnection@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

MiracastConnection *__fastcall MiracastConnection::`vector deleting destructor'(MiracastConnection *this, char a2)
{
  MiracastConnection::~MiracastConnection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return this;
}
