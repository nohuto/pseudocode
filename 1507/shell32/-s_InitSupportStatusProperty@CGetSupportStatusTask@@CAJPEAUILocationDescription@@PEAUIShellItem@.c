/*
 * XREFs of ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803EE3D0
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1803EE720 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 * Callees:
 *     CanEnumerateItem @ 0x1804D4980 (CanEnumerateItem.c)
 *     AllowFullLibraryExperience @ 0x1804F40B4 (AllowFullLibraryExperience.c)
 *     IsFastLocation @ 0x1804F50D0 (IsFastLocation.c)
 *     IsUnsupportedLocation @ 0x1804F58A0 (IsUnsupportedLocation.c)
 *     IsNetworkItem @ 0x1804F9A98 (IsNetworkItem.c)
 */

__int64 __fastcall CGetSupportStatusTask::s_InitSupportStatusProperty(
        struct ILocationDescription *a1,
        struct IShellItem *a2,
        int a3,
        struct tagPROPVARIANT *a4)
{
  int v8; // esi

  if ( !(unsigned int)AllowFullLibraryExperience() || a3 && (unsigned int)IsNetworkItem(a2) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( (unsigned int)IsUnsupportedLocation(a1) )
    {
      a4->lVal = 1;
LABEL_12:
      a4->vt = 19;
      return 0LL;
    }
  }
  a4->lVal = 0;
  a4->vt = 19;
  if ( !(unsigned int)CanEnumerateItem(a2) )
  {
    a4->lVal = 2;
    goto LABEL_12;
  }
  if ( !v8 && !(unsigned int)IsFastLocation(a2, 0LL) )
  {
    a4->lVal = 3;
    goto LABEL_12;
  }
  return 0LL;
}
