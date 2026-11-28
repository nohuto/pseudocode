/*
 * XREFs of ??0CEnumSetStg@@QEAA@PEBV0@@Z @ 0x18041E0E8
 * Callers:
 *     ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x18041E660 (-Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

CEnumSetStg *__fastcall CEnumSetStg::CEnumSetStg(CEnumSetStg *this, const struct CEnumSetStg *a2)
{
  void **v2; // rsi
  unsigned __int64 v4; // rcx
  void *v6; // rcx
  int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rdx
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumSetStg::`vftable';
  v2 = (void **)((char *)this + 24);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  v4 = *((unsigned int *)a2 + 4);
  *v2 = 0LL;
  v11 = 0LL;
  if ( (int)ULongLongMult(v4, 0x10uLL, &v11) >= 0 && (int)CTLocalAllocPolicy::Alloc(v6, 64, v11, v2) >= 0 )
  {
    v7 = *((_DWORD *)a2 + 4);
    v8 = 0;
    for ( *((_DWORD *)this + 4) = v7;
          v8 < *((_DWORD *)this + 4);
          *((_OWORD *)*v2 + v9) = *(_OWORD *)(*((_QWORD *)a2 + 3) + 16 * v9) )
    {
      v9 = v8++;
    }
  }
  return this;
}
