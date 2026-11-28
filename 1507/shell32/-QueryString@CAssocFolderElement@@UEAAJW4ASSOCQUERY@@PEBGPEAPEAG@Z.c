/*
 * XREFs of ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180216200
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CAssocFolderElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, _QWORD *a4)
{
  void *v5; // [rsp+20h] [rbp-18h]

  if ( a2 == 1507328 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             4131LL,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_18001CEE0,
             v5,
             a4);
  else
    return CAssocShellElement::QueryString(a1, a2, a3, a4);
}
