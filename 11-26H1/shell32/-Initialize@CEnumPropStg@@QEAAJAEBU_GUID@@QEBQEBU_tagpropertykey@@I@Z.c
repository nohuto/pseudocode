/*
 * XREFs of ?Initialize@CEnumPropStg@@QEAAJAEBU_GUID@@QEBQEBU_tagpropertykey@@I@Z @ 0x18041EB98
 * Callers:
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800B8864 (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CEnumPropStg::Initialize(
        CEnumPropStg *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *const *const a3,
        unsigned int a4)
{
  __int128 v4; // xmm0
  void **v5; // rsi
  void *v9; // rcx
  int v10; // r9d
  __int64 i; // r8
  int v12; // r8d
  __int64 v13; // r10
  unsigned __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = (__int128)*a2;
  v5 = (void **)((char *)this + 40);
  v15 = 0LL;
  *(_OWORD *)((char *)this + 12) = v4;
  *((_QWORD *)this + 5) = 0LL;
  v10 = ULongLongMult(a4, 4uLL, &v15);
  if ( v10 >= 0 )
    v10 = CTLocalAllocPolicy::Alloc(v9, 64, v15, v5);
  if ( v10 >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(v12 + 1) )
    {
      if ( _((CEnumPropStg *)((char *)this + 12), &a3[i]->fmtid.Data1) && *((_DWORD *)this + 8) < a4 )
        *((_DWORD *)*v5 + (unsigned int)(*((_DWORD *)this + 8))++) = *(_DWORD *)(v13 + 16);
    }
  }
  return (unsigned int)v10;
}
