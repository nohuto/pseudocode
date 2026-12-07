/*
 * XREFs of ?FreeObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAXK@Z
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@KHH@Z
 *     ??0DCMEMOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?bDeleteColorSpace@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     EngDeleteDriverObj
 *     HmgFree
 * Callees:
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     GreDeleteFastMutex
 */

void __fastcall FreeObject(char **a1, char *a2, __int64 a3)
{
  if ( a2[14] >= 0 )
  {
    GreDeleteFastMutex(a2);
  }
  else
  {
    Win32FreeToPagedLookasideListImpl(a1[(unsigned int)a3 + 235], a2, a3);
  }
}
