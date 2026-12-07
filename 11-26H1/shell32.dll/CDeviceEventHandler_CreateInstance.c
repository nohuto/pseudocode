/*
 * XREFs of CDeviceEventHandler_CreateInstance
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     ??0CDeviceEventHandler@@QEAA@H@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CDeviceEventHandler@@UEAAKXZ
 */

__int64 __fastcall CDeviceEventHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CDeviceEventHandler *v6; // rax
  CDeviceEventHandler *v7; // rax
  CDeviceEventHandler *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDeviceEventHandler *)operator new(0x38uLL);
  if ( v6 )
  {
    v7 = CDeviceEventHandler::CDeviceEventHandler(v6, 0);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805F6020, a2, a3);
      CDeviceEventHandler::Release(v8);
    }
  }
  return v5;
}
