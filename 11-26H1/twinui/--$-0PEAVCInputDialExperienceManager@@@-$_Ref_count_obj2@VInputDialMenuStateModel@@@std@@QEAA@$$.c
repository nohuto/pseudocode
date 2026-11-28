/*
 * XREFs of ??$?0PEAVCInputDialExperienceManager@@@?$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@QEAA@$$QEAPEAVCInputDialExperienceManager@@@Z @ 0x180229B28
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18022ADC8 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x180020BC8 (--0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<InputDialMenuStateModel>::_Ref_count_obj2<InputDialMenuStateModel>(
        __int64 a1,
        _QWORD *a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<InputDialMenuStateModel>::`vftable';
  InputDialMenuStateModel::InputDialMenuStateModel(
    (InputDialMenuStateModel *)(a1 + 16),
    (struct IInputDialStateModelHandler *)((*a2 + 104LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*a2 >> 64)));
  return a1;
}
