/*
 * XREFs of ?GetTitle@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800161D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::GetTitle(
        CUndoRedoCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           *((_DWORD *)this + 9) != 0 ? 31261 : 31263,
           a3,
           &sub_18001CEE0);
}
