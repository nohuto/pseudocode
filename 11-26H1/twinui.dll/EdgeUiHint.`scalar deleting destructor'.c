/*
 * XREFs of ??_GEdgeUiHint@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1EdgeUiHint@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

EdgeUiHint *__fastcall EdgeUiHint::`scalar deleting destructor'(EdgeUiHint *this, __int64 a2, char a3)
{
  char v3; // bl

  v3 = a2;
  EdgeUiHint::~EdgeUiHint(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
