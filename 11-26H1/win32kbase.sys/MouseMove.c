/*
 * XREFs of MouseMove
 * Callers:
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKMoveConstCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall MouseMove(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  LARGE_INTEGER *MouseProcessor; // rax

  v3 = a2;
  v4 = a1;
  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( MouseProcessor )
  {
    CMouseProcessor::AccessibilityMouseMove(MouseProcessor, v4, v3);
  }
}
