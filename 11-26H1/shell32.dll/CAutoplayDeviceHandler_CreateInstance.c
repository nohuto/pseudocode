/*
 * XREFs of CAutoplayDeviceHandler_CreateInstance
 * Callers:
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z
 * Callees:
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ
 */

__int64 __fastcall CAutoplayDeviceHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CAutoplayDeviceHandler *v6; // rax
  CAutoplayDeviceHandler *v7; // rax
  CAutoplayDeviceHandler *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
  if ( v6 )
  {
    v7 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806239A0, a2, a3);
      CAutoplayDeviceHandler::Release(v8);
    }
  }
  return v5;
}
