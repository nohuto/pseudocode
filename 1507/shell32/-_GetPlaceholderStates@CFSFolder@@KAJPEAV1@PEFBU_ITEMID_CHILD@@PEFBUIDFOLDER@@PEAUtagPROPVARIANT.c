/*
 * XREFs of ?_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402690
 * Callers:
 *     ?_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FFCD4 (-_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDF.c)
 *     ?_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z @ 0x180401BEC (-_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180404CEC (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x18043336C (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043ADDC (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetPlaceholderStates(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int Data; // ebx
  unsigned int v7; // r8d
  enum PLACEHOLDER_STATES PlaceholderStatesFromFileAttributesAndReparsePointTag; // eax
  LONG v9; // ebx
  Windows::Internal::FilePlaceholderHelper *v11; // [rsp+20h] [rbp-738h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-714h]
  _BYTE v13[1184]; // [rsp+290h] [rbp-4C8h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v13, this, a2, a3);
  Data = CFileSysItemString::GetFindData(v13, 2LL, &v11);
  if ( Data >= 0 )
  {
    PlaceholderStatesFromFileAttributesAndReparsePointTag = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                              (Windows::Internal::FilePlaceholderHelper *)(unsigned int)v11,
                                                              v12,
                                                              v7);
    v9 = PlaceholderStatesFromFileAttributesAndReparsePointTag;
    if ( (PlaceholderStatesFromFileAttributesAndReparsePointTag & 6) == 6
      && (PlaceholderStatesFromFileAttributesAndReparsePointTag & 1) == 0
      && (unsigned int)CFSFolder::_IsNetFolder(this) )
    {
      v9 |= 1u;
    }
    a4->lVal = v9;
    a4->vt = 19;
    Data = 0;
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v13);
  return (unsigned int)Data;
}
