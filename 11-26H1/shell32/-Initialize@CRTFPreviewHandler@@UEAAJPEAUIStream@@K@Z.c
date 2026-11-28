/*
 * XREFs of ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x180454B70
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z @ 0x18045511C (-_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?_IsStreamUnicode@CRTFPreviewHandler@@AEAAJPEAUIStream@@PEAH@Z @ 0x180455380 (-_IsStreamUnicode@CRTFPreviewHandler@@AEAAJPEAUIStream@@PEAH@Z.c)
 */

int __fastcall CRTFPreviewHandler::Initialize(CRTFPreviewHandler *this, IUnknown *a2)
{
  HMODULE LibraryW; // rax
  int result; // eax
  CRTFPreviewHandler *v6; // rcx

  if ( *((_QWORD *)this + 12) || (LibraryW = LoadLibraryW(L"msftedit.dll"), (*((_QWORD *)this + 12) = LibraryW) != 0LL) )
  {
    result = CRTFPreviewHandler::_GetNotepadFont(this, (HFONT *)this + 4);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 5)
        || (result = CRTFPreviewHandler::_IsStreamUnicode(v6, (struct IStream *)a2, (int *)this + 6), result >= 0) )
      {
        IUnknown_Set((IUnknown **)this + 10, a2);
        result = 0;
      }
    }
  }
  else
  {
    result = ResultFromKnownLastError();
  }
  *((_DWORD *)this + 7) = 0;
  return result;
}
