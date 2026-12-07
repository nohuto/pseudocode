/*
 * XREFs of ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHKPEAX_K@Z
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callees:
 *     ?MovePointer@Api@Cursor@InputTraceLogging@@SAXHHKPEAX_K@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 */

void __fastcall CursorApiRouter::MovePointer(
        CursorApiRouter *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        void *a6,
        unsigned __int64 a7)
{
  InputTraceLogging::Cursor::Api::MovePointer(a3, a4, a5, a6, a7);
  CursorApiRouter::MovePointerImpl((__int64)this, a2, a3, a4, a5, 0, (__int64)a6, a7);
}
