/*
 * XREFs of ?_EnumUILanguagesProc@CDisplayLanguageLocalData@@KAHPEAG_J@Z @ 0x180210280
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessEnumCallBack@CDisplayLanguageLocalData@@IEAAJPEBG@Z @ 0x180210A20 (-_ProcessEnumCallBack@CDisplayLanguageLocalData@@IEAAJPEBG@Z.c)
 */

_BOOL8 __fastcall CDisplayLanguageLocalData::_EnumUILanguagesProc(
        const unsigned __int16 *a1,
        CDisplayLanguageLocalData *a2)
{
  return CDisplayLanguageLocalData::_ProcessEnumCallBack(a2, a1) == 0;
}
