/*
 * XREFs of ?GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E679C
 * Callers:
 *     ?ClearDropEffectHint@CGridGroup@@QEAAXXZ @ 0x1802E6004 (-ClearDropEffectHint@CGridGroup@@QEAAXXZ.c)
 *     ?SetDropEffectHint@CGridGroup@@QEAAXPEAV1@0@Z @ 0x1802E7D60 (-SetDropEffectHint@CGridGroup@@QEAAXPEAV1@0@Z.c)
 *     ?_GetDropEffect@CGridGroupElementDragProxy@@AEAAJPEAPEAG@Z @ 0x180304D98 (-_GetDropEffect@CGridGroupElementDragProxy@@AEAAJPEAPEAG@Z.c)
 *     ?_GetDropEffects@CGridGroupElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180304E3C (-_GetDropEffects@CGridGroupElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802E6C94 (-GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 *     ?BuildDragDropEffect@@YAJW4GRID_UIA_CAPTION_FORMAT@@PEBG0101_K_NPEAPEAG@Z @ 0x18057E880 (-BuildDragDropEffect@@YAJW4GRID_UIA_CAPTION_FORMAT@@PEBG0101_K_NPEAPEAG@Z.c)
 */

__int64 __fastcall CGridGroup::GetDropEffect(CGridGroup *this, unsigned __int16 **a2)
{
  int UiaCaption; // edi
  char v6; // [rsp+38h] [rbp-40h]
  unsigned __int16 *v7; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h]
  __int64 v9; // [rsp+60h] [rbp-18h]
  unsigned int v10; // [rsp+80h] [rbp+8h] BYREF

  *a2 = 0LL;
  UiaCaption = 0;
  if ( *((_BYTE *)this + 578) )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    UiaCaption = CGridGroup::GetUiaCaption(this, (enum GRID_UIA_CAPTION_FORMAT *)&v10, &v7);
    if ( UiaCaption >= 0 )
    {
      v6 = 0;
      UiaCaption = BuildDragDropEffect(
                     v10,
                     v7,
                     *((unsigned int *)this + 110),
                     *((_QWORD *)this + 56),
                     *((_DWORD *)this + 118),
                     *((_QWORD *)this + 60),
                     0LL,
                     v6,
                     a2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  return (unsigned int)UiaCaption;
}
