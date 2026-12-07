/*
 * XREFs of ??1DesktopVisibilityChangeListener@CImmersiveMode@@QEAA@XZ
 * Callers:
 *     ??_GDesktopVisibilityChangeListener@CImmersiveMode@@QEAAPEAXI@Z
 * Callees:
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z
 */

void __fastcall CImmersiveMode::DesktopVisibilityChangeListener::~DesktopVisibilityChangeListener(
        CImmersiveMode::DesktopVisibilityChangeListener *this)
{
  unsigned int v1; // ecx

  v1 = *(_DWORD *)this;
  if ( v1 )
  {
    GlobalInterfaceTable::Revoke(v1);
  }
}
