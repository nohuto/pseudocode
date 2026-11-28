/*
 * XREFs of ?_UpdateAccName@CGridGroup@@AEAAXXZ @ 0x1802E9C14
 * Callers:
 *     ?OnChildRearranged@CGridGroup@@QEAAXXZ @ 0x1802E7224 (-OnChildRearranged@CGridGroup@@QEAAXXZ.c)
 *     ?OnHosted@CGridGroup@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802E7450 (-OnHosted@CGridGroup@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z @ 0x1802E9890 (-_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802E6C94 (-GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 */

void __fastcall CGridGroup::_UpdateAccName(CGridGroup *this)
{
  unsigned __int16 *v2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v3; // [rsp+28h] [rbp-18h]
  __int64 v4; // [rsp+30h] [rbp-10h]
  unsigned int v5; // [rsp+58h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v2);
  v3 = -1LL;
  v4 = -1LL;
  if ( (int)CGridGroup::GetUiaCaption(this, (enum GRID_UIA_CAPTION_FORMAT *)&v5, &v2) >= 0 && v5 <= 1 )
    DirectUI::Element::SetAccName(this, v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v2);
}
