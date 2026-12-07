/*
 * XREFs of ?GetToolTip@CNewItemCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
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
  return TResourceStringAllocCopyEx<unsigned short *>(
           v3,
           0x9219u,
           (__int64)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))&ResourceStringAllocCopyExCoAlloc,
           v5,
           (char *)a3);
}
