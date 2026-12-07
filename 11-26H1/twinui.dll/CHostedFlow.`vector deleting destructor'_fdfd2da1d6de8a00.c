/*
 * XREFs of ??_ECHostedFlow@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECHostedFlow@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CHostedFlow@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CHostedFlow *__fastcall CHostedFlow::`vector deleting destructor'(CHostedFlow *this, char a2)
{
  CHostedFlow::~CHostedFlow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
