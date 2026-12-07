/*
 * XREFs of ?bDeleteColorSpace@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 * Callers:
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?vCleanupLCSPs@@YAXK@Z
 *     NtGdiDeleteColorSpace
 * Callees:
 *     ?FreeObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAXK@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     EngSetLastError
 *     HmgRemoveObject
 */

__int64 __fastcall bDeleteColorSpace(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  char *v5; // rax

  v3 = 0;
  if ( a2 == *(_QWORD *)(a1 + 2328) )
  {
    return a3 != 1;
  }
  if ( a3 )
  {
    if ( a3 != 1 )
    {
LABEL_8:
      EngSetLastError(0x57u);
      return v3;
    }
    v5 = (char *)HmgRemoveObjectImpl((unsigned int *)a1, a2, 0, 1, 1, 9, 0LL);
  }
  else
  {
    v5 = (char *)HmgRemoveObject((struct Gre::Base::SESSION_GLOBALS *)a1, a2, 0, 0, 1, 9, 0LL);
  }
  if ( !v5 )
  {
    goto LABEL_8;
  }
  FreeObject((char **)a1, v5, 9LL);
  return 1;
}
