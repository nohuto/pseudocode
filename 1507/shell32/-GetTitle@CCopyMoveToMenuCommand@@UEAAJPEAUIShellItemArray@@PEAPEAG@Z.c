/*
 * XREFs of ?GetTitle@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180018EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CCopyMoveToMenuCommand::GetTitle(
        CCopyMoveToMenuCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           30340 - (unsigned int)(*((_BYTE *)this + 12) != 0),
           a3,
           &sub_18001CEE0);
}
