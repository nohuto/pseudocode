/*
 * XREFs of ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802D6B24
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802D5894 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHFormatDrive @ 0x1802D9130 (SHFormatDrive.c)
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z @ 0x1803CB8E8 (-_InitializeInternal@CUdfFormatter@@AEAAJH@Z.c)
 * Callees:
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x1802D34E4 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_int_ @ 0x1802D3598 (MessageBoxHelper--ShellMessageBoxTextScaled_int_.c)
 *     ?_DisableQuickRemovalPolicy@@YAXH@Z @ 0x1802D72E0 (-_DisableQuickRemovalPolicy@@YAXH@Z.c)
 *     ?_DismountFileSystem@@YAXH@Z @ 0x1802D741C (-_DismountFileSystem@@YAXH@Z.c)
 *     ?_IsQuickRemovalPolicySet@@YAHH@Z @ 0x1802D7EC0 (-_IsQuickRemovalPolicySet@@YAHH@Z.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall ShowFormatInitErrorDialog(__int64 a1, __int16 a2, HWND a3, int a4, const unsigned __int16 *lpcTitle)
{
  unsigned int v5; // esi
  int v7; // edi
  __int64 v8; // r8
  __int64 v10; // [rsp+20h] [rbp-18h]

  v5 = 0;
  v7 = a1;
  switch ( a2 )
  {
    case 5:
      v8 = 28684LL;
      goto LABEL_14;
    case 19:
      v8 = 28685LL;
      goto LABEL_14;
    case 21:
      MessageBoxHelper::ShellMessageBoxTextScaled_int_(a1, a3, (HMODULE)a3, lpcTitle, v10, a1 + 65);
      break;
    case 114:
      if ( !a4
        && (unsigned int)_IsQuickRemovalPolicySet(a1)
        && SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x7001, a3, (DLGPROC)_QuickRemovalDlgProc, 0LL) == 1 )
      {
        _DisableQuickRemovalPolicy(v7);
        _DismountFileSystem(v7);
        return 1;
      }
      break;
    case 1785:
      v8 = 4116LL;
LABEL_14:
      MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, a3, (LPCWSTR)v8, lpcTitle, 0x30u);
      break;
  }
  return v5;
}
