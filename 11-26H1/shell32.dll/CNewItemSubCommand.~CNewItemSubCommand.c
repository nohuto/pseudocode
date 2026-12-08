/*
 * XREFs of ??1CNewItemSubCommand@@UEAA@XZ
 * Callers:
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z
 *     ?Release@CNewItemSubCommand@@UEAAKXZ
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNewItemSubCommand::~CNewItemSubCommand(CNewItemSubCommand *this)
{
  CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)this + 78);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
