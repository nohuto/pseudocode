/*
 * XREFs of ?_GetDropEffect@CGridGroupElementDragProxy@@AEAAJPEAPEAG@Z @ 0x180304D98
 * Callers:
 *     ?DoMethod@CGridGroupElementDragProxy@@UEAAJHPEAD@Z @ 0x180304900 (-DoMethod@CGridGroupElementDragProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E679C (-GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CGridGroupElementDragProxy::_GetDropEffect(CGridGroupElementDragProxy *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  CGridGroup *v5; // rax
  signed int DropEffect; // ebx
  unsigned __int16 *v7; // rax
  OLECHAR *psz; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  psz = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
  v4 = *((_QWORD *)this + 1);
  v10 = -1LL;
  v11 = -1LL;
  v5 = (CGridGroup *)element_cast<CGridGroup>(v4);
  DropEffect = CGridGroup::GetDropEffect(v5, (unsigned __int16 **)&psz);
  if ( DropEffect >= 0 && psz && *psz )
  {
    v7 = (unsigned __int16 *)SysAllocString(psz);
    *a2 = v7;
    DropEffect = v7 == 0LL ? 0x8007000E : 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
  return (unsigned int)DropEffect;
}
