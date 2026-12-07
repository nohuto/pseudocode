/*
 * XREFs of ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z
 * Callees:
 *     ??0CReadingPaneCallback@@AEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CReadingPaneCallback@@UEAAKXZ
 */

__int64 __fastcall CReadingPaneCallback::CreateInstance(HWND a1, struct IPreviewHostCallback **ppv)
{
  CReadingPaneCallback *v4; // rax
  CReadingPaneCallback *v5; // rax
  CReadingPaneCallback *v6; // rdi
  unsigned int v7; // ebx

  v4 = (CReadingPaneCallback *)operator new(0x38uLL);
  if ( v4 && (v5 = CReadingPaneCallback::CReadingPaneCallback(v4, a1), (v6 = v5) != 0LL) )
  {
    v7 = QISearch(v5, &stru_1805F88C0, &GUID_7a77ffe8_53ba_4a10_be4f_255489a49451, (void **)ppv);
    CReadingPaneCallback::Release(v6);
  }
  else
  {
    *ppv = 0LL;
    return (unsigned int)-2147024882;
  }
  return v7;
}
