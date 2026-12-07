/*
 * XREFs of ??0CAutoDestItemsList@@QEAA@XZ
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
CAutoDestItemsList *__fastcall CAutoDestItemsList::CAutoDestItemsList(CAutoDestItemsList *this)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = &CAutoDestItemsList::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x28uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 5) = v2;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 50;
  *((_BYTE *)this + 64) = 0;
  return this;
}
