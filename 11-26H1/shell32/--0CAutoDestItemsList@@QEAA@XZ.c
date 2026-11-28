/*
 * XREFs of ??0CAutoDestItemsList@@QEAA@XZ @ 0x1801F1CC8
 * Callers:
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180119D40 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x1804E298C (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
CAutoDestItemsList *__fastcall CAutoDestItemsList::CAutoDestItemsList(CAutoDestItemsList *this)
{
  __int64 v2; // rax

  *(_QWORD *)this = &CAutoDestItemsList::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(40LL);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *((_QWORD *)this + 5) = v2;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 50;
  *((_BYTE *)this + 64) = 0;
  return this;
}
