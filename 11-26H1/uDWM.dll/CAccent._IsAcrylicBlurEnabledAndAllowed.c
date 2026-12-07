/*
 * XREFs of ?_IsAcrylicBlurEnabledAndAllowed@CAccent@@IEBA_NXZ
 * Callers:
 *     ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?SetParentVisible@CAccent@@QEAAX_N@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CAccent::_IsAcrylicBlurEnabledAndAllowed(CAccent *this)
{
  int v1; // eax
  char v2; // dl

  v1 = *((_DWORD *)this + 46);
  v2 = 0;
  if ( v1 == 4 || v1 == 3 )
  {
    if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 698LL) )
    {
      return 1;
    }
  }
  return v2;
}
