/*
 * XREFs of ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18000CA40
 * Callers:
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x18000C580 (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18000C768 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x18000D1EC (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x18032C378 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressDialogUI::_EnsureTaskbarProgress(CProgressDialogUI *this)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 264);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, ppv);
  return result;
}
