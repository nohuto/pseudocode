/*
 * XREFs of ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802B0748
 * Callers:
 *     CRTFPreviewHandler_CreateInstance @ 0x1802B13A0 (CRTFPreviewHandler_CreateInstance.c)
 *     CTxtPreviewHandler_CreateInstance @ 0x1802B13B0 (CTxtPreviewHandler_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x1802B0B60 (-Release@CRTFPreviewHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CRTFPreviewHandler::CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x78);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 8) = 1;
    *v7 = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
    v7[1] = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
    v7[2] = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
    v7[3] = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
    *((_DWORD *)v7 + 9) = a1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_18062E4B0, a2, a3);
    CRTFPreviewHandler::Release((CRTFPreviewHandler *)v8);
  }
  return v6;
}
