/*
 * XREFs of ?_HandlerTypeStringToKnownHandlerType@CFileSysItemString@@IEAA?AW4KNOWNHANDLERTYPE@@PEBG@Z @ 0x18043D6EC
 * Callers:
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043AF34 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x18043BD64 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::_HandlerTypeStringToKnownHandlerType(__int64 a1, const WCHAR *a2)
{
  wchar_t **v3; // rbx
  unsigned int v4; // edi

  v3 = &off_1806A5D90;
  v4 = 0;
  while ( StrCmpICW(*v3, a2) )
  {
    v3 += 2;
    if ( v3 == &off_1806A5E80 )
      return v4;
  }
  return *((unsigned int *)v3 + 2);
}
