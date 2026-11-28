/*
 * XREFs of ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180272350
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802754C4 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CStoreHandler::GetUIName(CStoreHandler *this, unsigned __int16 **a2)
{
  _WORD *v2; // rax

  v2 = (_WORD *)*((_QWORD *)this + 3);
  if ( v2 && *v2 )
    return SHFormatResMessageArgAlloc(&_ImageBase, 3107LL, a2, v2);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             &_ImageBase,
             3119LL,
             0LL,
             &ResourceStringAllocCopyExCoAlloc,
             0LL,
             a2);
}
