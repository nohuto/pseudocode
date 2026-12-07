/*
 * XREFs of ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CRTFPreviewHandler_CreateInstance
 *     CTxtPreviewHandler_CreateInstance
 * Callees:
 *     ??0CRTFPreviewHandler@@AEAA@H@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ
 */

__int64 __fastcall CRTFPreviewHandler::CreateInstance(int a1, IID *riid, void **ppv)
{
  unsigned int v6; // ebx
  CRTFPreviewHandler *v7; // rax
  CRTFPreviewHandler *v8; // rax
  CRTFPreviewHandler *v9; // rdi

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CRTFPreviewHandler *)operator new(0x78uLL);
  if ( v7 )
  {
    v8 = CRTFPreviewHandler::CRTFPreviewHandler(v7, a1);
    v9 = v8;
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_180624480, riid, ppv);
      CRTFPreviewHandler::Release(v9);
    }
  }
  return v6;
}
