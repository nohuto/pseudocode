/*
 * XREFs of ??1CNewItemSubCommand@@UEAA@XZ @ 0x1800741DC
 * Callers:
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x18007263C (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x180073870 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x1800741A0 (--_ECNewItemSubCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x180074214 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNewItemSubCommand::~CNewItemSubCommand(CNewItemSubCommand *this)
{
  CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((char *)this + 624);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
