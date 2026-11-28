/*
 * XREFs of ?GetRuntimeClassName@CFileSavePicker@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180407EB0
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePicker@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A970 (-GetRuntimeClassName@CFileSavePicker@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePicker@@WBBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A980 (-GetRuntimeClassName@CFileSavePicker@@WBBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePicker@@WBCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A990 (-GetRuntimeClassName@CFileSavePicker@@WBCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePicker@@WBCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015A9A0 (-GetRuntimeClassName@CFileSavePicker@@WBCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePicker::GetRuntimeClassName(CFileSavePicker *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.FileSavePicker", 0x26u, a2);
}
