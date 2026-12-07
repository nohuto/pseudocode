/*
 * XREFs of ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z
 * Callers:
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z
 *     SHFormatDrive
 * Callees:
 *     ?_DisableQuickRemovalPolicy@@YAXH@Z
 *     ?_DismountFileSystem@@YAXH@Z
 *     ?_IsQuickRemovalPolicySet@@YAHH@Z
 *     MessageBoxHelper::ShellMessageBoxTextScaled__
 *     MessageBoxHelper::ShellMessageBoxTextScaled_int_
 *     SHFusionDialogBoxParam
 */

__int64 __fastcall ShowFormatInitErrorDialog(__int64 a1, __int16 a2, HWND a3, int a4, const unsigned __int16 *lpcTitle)
{
  unsigned int v5; // esi
  __int16 v7; // di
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
        && _IsQuickRemovalPolicySet(a1)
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
