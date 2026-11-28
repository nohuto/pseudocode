/*
 * XREFs of ?ClearDropEffectHint@CGridGroup@@QEAAXXZ @ 0x1802E6004
 * Callers:
 *     ?_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5814 (-_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ.c)
 *     ?_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5978 (-_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E679C (-GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z.c)
 *     ?RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z @ 0x18057EB48 (-RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z.c)
 */

void __fastcall CGridGroup::ClearDropEffectHint(CGridGroup *this)
{
  unsigned __int16 *v2; // [rsp+20h] [rbp-30h] BYREF
  __int64 v3; // [rsp+28h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h]
  __int64 v7; // [rsp+48h] [rbp-8h]

  if ( *((_BYTE *)this + 578) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    CGridGroup::GetDropEffect(this, &v5);
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    *((_BYTE *)this + 578) = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v2);
    v3 = -1LL;
    v4 = -1LL;
    CGridGroup::GetDropEffect(this, &v2);
    RaiseUiaDragDropEffectChangedEvents(this, v5, v2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
}
