/*
 * XREFs of ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804C6DB0
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804C7A48 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CIncludeInLibraryCommand::GetTitle(
        CIncludeInLibraryCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rcx
  void *v5; // [rsp+20h] [rbp-18h]

  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    return GetRealDisplayName(v3, a3);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             34580LL,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_18001CEE0,
             v5,
             a3);
}
