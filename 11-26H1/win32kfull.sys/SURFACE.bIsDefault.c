/*
 * XREFs of ?bIsDefault@SURFACE@@QEBA_NXZ
 * Callers:
 *     vAccNotifyDeleteSurfaceWrap
 *     vMirrorIncludeNotifyWrap
 * Callees:
 *     <none>
 */

bool __fastcall SURFACE::bIsDefault(SURFACE *this)
{
  return this == *((SURFACE **)Gre::Base::Globals(this) + 547);
}
