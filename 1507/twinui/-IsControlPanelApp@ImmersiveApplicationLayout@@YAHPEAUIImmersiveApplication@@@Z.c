/*
 * XREFs of ?IsControlPanelApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18004EAC4
 * Callers:
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveApplication@@W4DelayedActivationFlags@@K@Z @ 0x18004E734 (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplicationManager@@PEAUIImme.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::IsControlPanelApp(
        ImmersiveApplicationLayout *this,
        struct IImmersiveApplication *a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v3 = 0;
  if ( this )
  {
    (*(void (__fastcall **)(ImmersiveApplicationLayout *, const WCHAR *, unsigned int *))(*(_QWORD *)this + 88LL))(
      this,
      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
      &v3);
    return v3;
  }
  return result;
}
