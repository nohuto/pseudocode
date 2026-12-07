/*
 * XREFs of ??0CFTAssocStore@@QEAA@XZ
 * Callers:
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z
 * Callees:
 *     <none>
 */

CFTAssocStore *__fastcall CFTAssocStore::CFTAssocStore(CFTAssocStore *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFTAssocStore::`vftable';
  return this;
}
