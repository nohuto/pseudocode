/*
 * XREFs of ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     GreAdjustSpriteDirtyAccum
 *     GreNotifyDirtySprite
 *     GrePtInSprite
 *     GreSetLWContentOwner
 * Callees:
 *     <none>
 */

DWMALTSPRITEREF *__fastcall DWMALTSPRITEREF::DWMALTSPRITEREF(DWMALTSPRITEREF *this, HWND a2)
{
  __int64 v3; // rdi
  struct Gre::Base::SESSION_GLOBALS *v4; // rbp
  __int64 v5; // rbx
  _QWORD *v6; // rax
  Gre::Base *v7; // rcx
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  __int64 v9; // r8
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = 0LL;
  Buffer[1] = 0LL;
  v3 = 0LL;
  Buffer[0] = a2;
  v4 = Gre::Base::Globals(this);
  v5 = *((_QWORD *)v4 + 28) + 72LL;
  if ( *((_QWORD *)v4 + 28) != -72LL )
  {
    GreAcquirePushLockExclusive(v5);
  }
  v6 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v4 + 28), Buffer);
  if ( v6 )
  {
    v3 = v6[1];
  }
  if ( v5 )
  {
    GreReleasePushLockExclusive(v5);
  }
  v8 = Gre::Base::Globals(v7);
  if ( v3 )
  {
    LOBYTE(v9) = 15;
    *(_QWORD *)this = HmgShareLock((__int64)v8, v3, v9, 0LL);
  }
  return this;
}
