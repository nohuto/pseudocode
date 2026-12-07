/*
 * XREFs of ?CreateGestureCache@CPTPProcessor@@AEAAPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?CopyPointersIntoFrame@CPTPProcessor@@AEAAXPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     EtwTraceCopyPointerInputFrameStart
 *     EtwTraceCopyPointerInputFrameStop
 */

struct CPointerInputFrame *__fastcall CPTPProcessor::CreateGestureCache(
        CPTPProcessor *this,
        __int64 a2,
        const struct PTPEnginePointerNode *a3,
        unsigned __int8 a4)
{
  int v4; // edi
  struct CPointerInputFrame *v7; // rbx
  __int64 v8; // rcx
  CPTPProcessor *v9; // rcx
  __int64 v10; // r8
  struct CPointerInputFrame *result; // rax

  v4 = a4;
  EtwTraceCopyPointerInputFrameStart((__int64)this);
  v7 = CTouchProcessor::CopyPTPPointerInputFrame(
         (PERESOURCE *)this,
         *((struct CPointerInputFrame **)this + 67),
         *((_QWORD *)this + 66));
  EtwTraceCopyPointerInputFrameStop(v8);
  if ( !v7 )
  {
    return 0LL;
  }
  CPTPProcessor::CopyPointersIntoFrame(v9, v7, v10, a3, 1);
  result = v7;
  *((_DWORD *)v7 + 57) = *((_DWORD *)v7 + 57) & 0xFFFFFEFF | (v4 << 8);
  return result;
}
