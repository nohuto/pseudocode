/*
 * XREFs of ?bReset@DC@@QEAAHXZ
 * Callers:
 *     GreBeginGdiRenderingToDxSurface
 * Callees:
 *     <none>
 */

__int64 __fastcall DC::bReset(DC *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = Gre::Base::Globals(this);
  v3 = *((_QWORD *)this + 21);
  v4 = (__int64)v2;
  if ( v3 )
  {
    v7 = *((_QWORD *)this + 21);
    --*(_DWORD *)(v3 + 76);
    if ( !*(_DWORD *)(v7 + 76) )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v7);
    }
    *((_QWORD *)this + 21) = 0LL;
    DC::vReleaseRao((__int64)this, v4);
  }
  v5 = *((_QWORD *)this + 20);
  if ( v5 )
  {
    v7 = *((_QWORD *)this + 20);
    --*(_DWORD *)(v5 + 76);
    if ( !*(_DWORD *)(v7 + 76) )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v7);
    }
    *((_QWORD *)this + 20) = 0LL;
    DC::vReleaseRao((__int64)this, v4);
  }
  return 1LL;
}
