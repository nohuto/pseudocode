/*
 * XREFs of ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x18043DB90
 * Callers:
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043AF34 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 * Callees:
 *     SetFileClassHandler @ 0x180408368 (SetFileClassHandler.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x18043A7C0 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 */

void __fastcall CFileSysItemString::_SetFileClassKnownHandler(
        CFileSysItemString *a1,
        unsigned int a2,
        _OWORD *a3,
        int a4)
{
  unsigned __int16 *v7; // rax

  if ( !*((_WORD *)a1 + 12) )
  {
    if ( a2 )
    {
      v7 = (unsigned __int16 *)CFileSysItemString::Class(a1);
      SetFileClassHandler(v7, a2, a3, a4);
    }
  }
}
