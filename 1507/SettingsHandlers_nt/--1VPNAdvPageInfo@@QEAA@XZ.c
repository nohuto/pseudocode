/*
 * XREFs of ??1VPNAdvPageInfo@@QEAA@XZ @ 0x1800A451C
 * Callers:
 *     _SystemSettings::DataModel::CVPNSettingsDynamicDatabase::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1800A485E (_SystemSettings--DataModel--CVPNSettingsDynamicDatabase--_scalar_deleting_destructo_ea_1800A485E.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall VPNAdvPageInfo::~VPNAdvPageInfo(VPNAdvPageInfo *this)
{
  void *v2; // rcx
  _QWORD *v3; // [rsp+48h] [rbp+10h]

  v3 = (_QWORD *)((char *)this + 96);
  v2 = (void *)*((_QWORD *)this + 12);
  *v3 = 0LL;
  CoTaskMemFree(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
