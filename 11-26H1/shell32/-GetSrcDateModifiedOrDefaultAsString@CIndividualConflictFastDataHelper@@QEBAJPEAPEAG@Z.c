/*
 * XREFs of ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1804B8D7C
 * Callers:
 *     ?SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x1804BB430 (-SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFast.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804BB704 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z @ 0x1800E1FA0 (-_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUta.c)
 *     ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA?AW4PROPDESC_FORMAT_FLAGS@@XZ @ 0x1804BD944 (-_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA-AW4PROPDESC_FORMAT_FLAGS@@X.c)
 */

__int64 __fastcall CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
        CIndividualConflictFastDataHelper *this,
        unsigned __int16 **a2)
{
  enum PROPDESC_FORMAT_FLAGS DateModifiedFormatFlags; // eax
  int v6; // [rsp+20h] [rbp-38h]
  struct tagPROPVARIANT v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( !**((_QWORD **)this + 1) )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x81ABu,
             0LL,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v6,
             (char *)a2);
  DateModifiedFormatFlags = CIndividualConflictFastDataHelper::_GetDateModifiedFormatFlags(this);
  v7.vt = 64;
  v7.hVal.QuadPart = **((_QWORD **)this + 1);
  return CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
           this,
           &PKEY_DateModified,
           &v7,
           DateModifiedFormatFlags,
           a2);
}
