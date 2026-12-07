/*
 * XREFs of ??$?0PEAVCInputDialExperienceManager@@@?$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@QEAA@$$QEAPEAVCInputDialExperienceManager@@@Z
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ
 * Callees:
 *     ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z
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
