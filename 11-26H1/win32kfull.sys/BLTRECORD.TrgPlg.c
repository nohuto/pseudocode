/*
 * XREFs of ?TrgPlg@BLTRECORD@@QEAAHHHHH@Z
 * Callers:
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall BLTRECORD::TrgPlg(BLTRECORD *this, int a2, int a3, int a4, int a5)
{
  *((_DWORD *)this + 33) = a3;
  *((_DWORD *)this + 35) = a3;
  *((_DWORD *)this + 37) = a5 + a3;
  *((_DWORD *)this + 32) = a2;
  *((_DWORD *)this + 36) = a2;
  *((_DWORD *)this + 34) = a2 + a4;
  return (unsigned __int8)EXFORMOBJ::bXform((__int64)this, (__int64)this + 128, (__int64)this + 96, 3LL);
}
