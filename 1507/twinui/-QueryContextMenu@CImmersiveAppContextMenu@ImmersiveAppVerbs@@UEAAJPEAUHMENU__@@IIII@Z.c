/*
 * XREFs of ?QueryContextMenu@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802869F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ?_Initialize@CImmersiveAppContextMenu@ImmersiveAppVerbs@@AEAAJXZ @ 0x180286ADC (-_Initialize@CImmersiveAppContextMenu@ImmersiveAppVerbs@@AEAAJXZ.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CC8C (-IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall ImmersiveAppVerbs::CImmersiveAppContextMenu::QueryContextMenu(
        struct IShellItem **this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        char a6)
{
  int v10; // edi
  _BYTE v12[32]; // [rsp+30h] [rbp-278h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v10 = ImmersiveAppVerbs::CImmersiveAppContextMenu::_Initialize((ImmersiveAppVerbs::CImmersiveAppContextMenu *)this);
  if ( v10 >= 0 && (a6 & 1) == 0 )
  {
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v12, this[4]);
    if ( CAppTileHelper::IsUninstallableImmersiveAppTile((CAppTileHelper *)v12) )
    {
      LoadStringW((HINSTANCE)&_ImageBase, 0x10B2u, Buffer, 260);
      InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + 1), Buffer);
      v10 = 2;
    }
    CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v12);
  }
  return (unsigned int)v10;
}
