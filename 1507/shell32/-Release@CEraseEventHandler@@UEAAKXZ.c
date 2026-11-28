/*
 * XREFs of ?Release@CEraseEventHandler@@UEAAKXZ @ 0x1801F3F60
 * Callers:
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x1801F85E4 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x1801F1150 (--_GCEraseEventHandler@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CEraseEventHandler::Release(CEraseEventHandler *this)
{
  unsigned __int32 v1; // ebx
  CEraseEventHandler *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    v2 = (CEraseEventHandler *)((char *)this - 40);
    if ( v2 )
      CEraseEventHandler::`scalar deleting destructor'(v2, 1);
  }
  return v1;
}
