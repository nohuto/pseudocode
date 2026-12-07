/*
 * XREFs of EngCreatePath
 * Callers:
 *     EngLineTo
 *     VerifierEngCreatePath
 * Callees:
 *     ?vLock@EPATHOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHPATH__@@@Z
 */

PATHOBJ *EngCreatePath(void)
{
  Gre::Base *v0; // rcx
  EPATHOBJ *v1; // rbx
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-88h] BYREF
  struct HPATH__ **v5; // [rsp+28h] [rbp-80h]

  PATHMEMOBJ::PATHMEMOBJ((__int64)v4);
  if ( v5 && (v1 = (EPATHOBJ *)Win32AllocPoolZInit(80LL, 1952542791LL)) != 0LL )
  {
    v2 = Gre::Base::Globals(v0);
    EPATHOBJ::vLock(v1, v2, *v5);
  }
  else
  {
    v1 = 0LL;
  }
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v4);
  return (PATHOBJ *)v1;
}
