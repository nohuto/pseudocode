/*
 * XREFs of ??0CEnumPropStg@@QEAA@PEBV0@@Z
 * Callers:
 *     ?Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

CEnumPropStg *__fastcall CEnumPropStg::CEnumPropStg(CEnumPropStg *this, const struct CEnumPropStg *a2)
{
  void **v2; // rsi
  __int128 v3; // xmm0
  unsigned __int64 v6; // rcx
  void *v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumPropStg::`vftable';
  v2 = (void **)((char *)this + 40);
  v3 = *(_OWORD *)((char *)a2 + 12);
  v11 = 0LL;
  *(_OWORD *)((char *)this + 12) = v3;
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 7);
  v6 = *((unsigned int *)a2 + 8);
  *v2 = 0LL;
  if ( (int)ULongLongMult(v6, 4uLL, &v11) >= 0 && (int)CTLocalAllocPolicy::Alloc(v7, 64, v11, v2) >= 0 )
  {
    v8 = *((_DWORD *)a2 + 8);
    v9 = 0LL;
    for ( *((_DWORD *)this + 8) = v8; (unsigned int)v9 < *((_DWORD *)this + 8); v9 = (unsigned int)(v9 + 1) )
    {
      *((_DWORD *)*v2 + v9) = *(_DWORD *)(*((_QWORD *)a2 + 5) + 4 * v9);
    }
  }
  return this;
}
