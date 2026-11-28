/*
 * XREFs of ?GetToolTip@CNewItemCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800DFE60
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CNewItemCommand::GetToolTip(
        CNewItemCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  HMODULE v3; // rcx
  int v5; // [rsp+20h] [rbp-18h]

  v3 = g_hinst;
  *a3 = 0LL;
  return TResourceStringAllocCopyEx<unsigned short *>(v3, v5, a3);
}
