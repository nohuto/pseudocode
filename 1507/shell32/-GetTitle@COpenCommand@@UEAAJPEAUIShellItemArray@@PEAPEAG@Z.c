/*
 * XREFs of ?GetTitle@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180013FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall COpenCommand::GetTitle(COpenCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return TResourceStringAllocCopyEx<unsigned short *>(g_hinst, 37386LL, a3, &sub_18001CEE0);
}
