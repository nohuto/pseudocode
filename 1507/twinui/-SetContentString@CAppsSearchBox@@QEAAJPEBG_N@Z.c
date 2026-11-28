/*
 * XREFs of ?SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z @ 0x18029D47C
 * Callers:
 *     ?OnHostInput@CImmersiveLauncherApps@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18028FB34 (-OnHostInput@CImmersiveLauncherApps@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z @ 0x180290A00 (-OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180291C30 (-ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?UpdatePendingText@CImmersiveLauncherApps@@UEAAJPEAG@Z @ 0x180292110 (-UpdatePendingText@CImmersiveLauncherApps@@UEAAJPEAG@Z.c)
 *     ?FinalizeImeWithAlternatives@CAppsSearchBox@@UEAAJPEBG@Z @ 0x18029CCE0 (-FinalizeImeWithAlternatives@CAppsSearchBox@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgrammaticChange@CAppsSearchBox@@QEAAJ_N@Z @ 0x18029D530 (-SetProgrammaticChange@CAppsSearchBox@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CAppsSearchBox::SetContentString(CAppsSearchBox *this, const unsigned __int16 *lpString1, bool a3)
{
  unsigned __int64 v3; // rax
  unsigned int v5; // ebx
  const unsigned __int16 *ContentString; // rax
  const WCHAR *v9; // r8
  struct DirectUI::Value *v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = -1LL;
  v5 = 0;
  do
    ++v3;
  while ( lpString1[v3] );
  if ( v3 > 0x800 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v11 = 0LL;
    ContentString = DirectUI::Element::GetContentString(this, &v11);
    v9 = &pszStr1;
    if ( ContentString )
      v9 = (const WCHAR *)ContentString;
    if ( CompareStringOrdinal((LPCWCH)lpString1, -1, v9, -1, 0) != 2 )
    {
      CAppsSearchBox::SetProgrammaticChange(this, a3);
      v5 = DirectUI::Element::SetContentString(this, lpString1);
    }
    CValuePtr::Release(&v11);
  }
  return v5;
}
