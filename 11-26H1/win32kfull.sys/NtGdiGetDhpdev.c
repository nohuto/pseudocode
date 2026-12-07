/*
 * XREFs of NtGdiGetDhpdev
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidUmpdHdev@@YAPEAUHDEV__@@PEAU1@@Z
 */

__int64 __fastcall NtGdiGetDhpdev(Gre::Base *a1)
{
  __int64 v1; // rbx
  __int64 valid; // rax
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  valid = ValidUmpdHdev(a1);
  if ( valid )
  {
    v6 = valid;
    v1 = *(_QWORD *)(valid + 1784);
    v4 = Gre::Base::Globals(v3);
    PDEVOBJ::vUnreferencePdev((__int64)&v6, (__int64)v4);
  }
  return v1;
}
