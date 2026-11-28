/*
 * XREFs of ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18052BDBC
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800AF9DC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1800E3280 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026ACC8 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV-$CCoSimpleArr.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::IsDesktopApp(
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
      L"Microsoft.Windows.Desktop",
      &v3);
    return v3;
  }
  return result;
}
