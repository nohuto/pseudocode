/*
 * XREFs of CAutoplayDeviceEventHandlerInfo_CreateInstance @ 0x180424E90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CAutoplayDeviceEventHandlerInfo@@IEAA@XZ @ 0x1804201A8 (--0CAutoplayDeviceEventHandlerInfo@@IEAA@XZ.c)
 *     ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x180423480 (-Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CAutoplayDeviceEventHandlerInfo *v5; // rax
  CAutoplayDeviceEventHandlerInfo *v6; // rax
  CAutoplayDeviceEventHandlerInfo *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CAutoplayDeviceEventHandlerInfo *)operator new(0x10uLL);
  if ( v5 && (v6 = CAutoplayDeviceEventHandlerInfo::CAutoplayDeviceEventHandlerInfo(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &stru_180623980, a2, a3);
    CAutoplayDeviceEventHandlerInfo::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
