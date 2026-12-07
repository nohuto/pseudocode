/*
 * XREFs of ??1XLATEMEMOBJ@@QEAA@XZ
 * Callers:
 *     NtGdiUpdateColors
 * Callees:
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 */

void __fastcall XLATEMEMOBJ::~XLATEMEMOBJ(Gre::Base **this)
{
  Gre::Base *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    FreeThreadBufferWithTag((__int64)v2);
    *this = 0LL;
  }
  EXLATEOBJ::vAltUnlock(this);
}
