/*
 * XREFs of ??_GCShellSnapComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECShellSnapComponent@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CShellSnapComponent@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShellSnapComponent *__fastcall CShellSnapComponent::`scalar deleting destructor'(CShellSnapComponent *this, char a2)
{
  CShellSnapComponent::~CShellSnapComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x768);
  }
  return this;
}
