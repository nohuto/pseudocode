/*
 * XREFs of ?s_DUIParserError@CTileTemplateFactory@@CAXPEBG0HPEAX@Z @ 0x180363BF0
 * Callers:
 *     <none>
 * Callees:
 *     Template_zzzd @ 0x180363CE0 (Template_zzzd.c)
 */

void __fastcall CTileTemplateFactory::s_DUIParserError(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        char a3,
        _QWORD *a4)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
    Template_zzzd((_DWORD)a1, (_DWORD)a2, *a4, (_DWORD)a1, (__int64)a2, a3);
}
