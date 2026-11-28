/*
 * XREFs of ?_GetDropEffects@CGridGroupElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180304E3C
 * Callers:
 *     ?DoMethod@CGridGroupElementDragProxy@@UEAAJHPEAD@Z @ 0x180304900 (-DoMethod@CGridGroupElementDragProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E679C (-GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z.c)
 *     ?BuildDropEffects@@YAJPEBGPEAPEAUtagSAFEARRAY@@@Z @ 0x18057EA08 (-BuildDropEffects@@YAJPEBGPEAPEAUtagSAFEARRAY@@@Z.c)
 */

__int64 __fastcall CGridGroupElementDragProxy::_GetDropEffects(
        CGridGroupElementDragProxy *this,
        struct tagSAFEARRAY **a2)
{
  __int64 v4; // rcx
  CGridGroup *v5; // rax
  int DropEffect; // ebx
  unsigned __int16 *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v4 = *((_QWORD *)this + 1);
  v9 = -1LL;
  v10 = -1LL;
  v5 = (CGridGroup *)element_cast<CGridGroup>(v4);
  DropEffect = CGridGroup::GetDropEffect(v5, &v8);
  if ( DropEffect >= 0 && v8 && *v8 )
    DropEffect = BuildDropEffects(v8, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)DropEffect;
}
