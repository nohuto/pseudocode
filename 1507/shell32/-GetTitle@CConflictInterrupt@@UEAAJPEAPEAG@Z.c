/*
 * XREFs of ?GetTitle@CConflictInterrupt@@UEAAJPEAPEAG@Z @ 0x1803B15D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CConflictInterrupt::GetTitle(CConflictInterrupt *this, unsigned __int16 **a2, unsigned __int16 a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           33163LL,
           a3,
           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_18001CEE0,
           v4,
           a2);
}
