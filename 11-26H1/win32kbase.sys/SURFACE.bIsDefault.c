/*
 * XREFs of ?bIsDefault@SURFACE@@QEBA_NXZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 * Callees:
 *     <none>
 */

bool __fastcall SURFACE::bIsDefault(SURFACE *this)
{
  return this == *(SURFACE **)(*(_QWORD *)(W32GetSessionState() + 88) + 4376LL);
}
