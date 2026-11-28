/*
 * XREFs of ?UpdatePendingText@CImmersiveLauncherApps@@UEAAJPEAG@Z @ 0x180292110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z @ 0x18029D47C (-SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::UpdatePendingText(CImmersiveLauncherApps *this, const WCHAR *a2)
{
  unsigned int v3; // ebx
  DirectUI::Element *v4; // rcx
  const WCHAR *v6; // rdx

  v3 = 0;
  v4 = (DirectUI::Element *)*((_QWORD *)this + 21);
  if ( v4 && DirectUI::Element::GetKeyWithin(v4) )
  {
    v6 = &pszStr1;
    if ( a2 )
      v6 = a2;
    return (unsigned int)CAppsSearchBox::SetContentString(*((CAppsSearchBox **)this + 21), v6, 0);
  }
  return v3;
}
