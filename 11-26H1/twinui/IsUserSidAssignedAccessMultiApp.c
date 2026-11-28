/*
 * XREFs of IsUserSidAssignedAccessMultiApp @ 0x18001F18C
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18001EA34 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803609AC (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x18001CA64 (GetAssignedAccessTypeForUser.c)
 */

_BOOL8 __fastcall IsUserSidAssignedAccessMultiApp(unsigned __int16 *a1)
{
  return (unsigned int)GetAssignedAccessTypeForUser(a1) == 2;
}
